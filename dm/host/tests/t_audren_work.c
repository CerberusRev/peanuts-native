// Exercise the public size -> caller allocation -> both SDK open routes -> close boundary.
// The service requirement must not be inflated by the local backend's different command representation.
#include "../hle.h"
#include <assert.h>
#include <errno.h>

static void *backing;
static size_t backing_size;
static int allocations, frees, fail_alloc;
static int work_alloc(void **out, size_t align, size_t size) {
    if (fail_alloc) return ENOMEM;
    int r = posix_memalign(out, align, size);
    if (!r) { assert(!backing); backing = *out; backing_size = size; allocations++; }
    return r;
}
static void work_free(void *p) {
    if (p) { assert(p == backing); backing = NULL; backing_size = 0; frees++; }
    free(p);
}
#define posix_memalign work_alloc
#define free work_free
#include "../hle_audren.c"
int dm_audren_served(void) { return 0; }   // PEANUTS: the host's audio renderer service (hle_audren_svc.c), not served here
#undef posix_memalign
#undef free

enum { SDK_WORK = 0x760000, SERVICE_WORK = 0x61d000 };
static int opens, starts, joins, closes, fail_open, nested;
static int event_destroys, event_binds, attaches, event_in_handle;
static void *sdk_event, *game_event;
static void *sdk_work;
static void *map_key, *map_value;
static size_t sdk_size(const uint8_t *param) {
    assert(*(int32_t *)(param + P_DEVICE) == 1 && *(int32_t *)(param + P_MODE) == 1);
    assert((*(uint32_t *)(param + 0x34) & 0xffffff) == 0x564552 || (*(uint32_t *)(param + 0x38) & 0xffffff) == 0x564552);
    return SDK_WORK;
}
static Result sdk_open(void **handle, const uint8_t *param, void *work, size_t size) {
    opens++;
    size_t need = h_ar_WorkSize(param);   // SDK opens can query the already converted parameter through the PLT
    assert(need == SDK_WORK);
    if (!work || ((uintptr_t)work & (WORK_PAGE - 1)) || size < need) return RES_FAIL;
    if (fail_open) return RES_FAIL;
    assert(!backing || (work == backing && size == backing_size));
    sdk_work = work;
    memset(work, 0x5a, need);   // touch the entire area, not just the handle
    handle[0] = work; handle[1] = (uint8_t *)work + 0x80;
    return RES_OK;
}
static Result sdk_open_ev(void **handle, void *ev, const uint8_t *param, void *work, size_t size) {
    assert(ev && ev != game_event);   // the SDK's CPU / manual open keeps this object and signals it on every render: the renderer's, never the game's
    sdk_event = ev;
    Result r = nested ? h_ar_Open0(handle, param, work, size) : sdk_open(handle, param, work, size);
    if (!r && event_in_handle) handle[1] = ev;   // SDK 3 to 12 keep the event in the handle (SDK 3 sdk+0x17dffc, SDK 12 sdk+0x4d274); SDK 18 keeps it at *handle[1]
    return r;
}
static void sdk_destroy_event(void *ev) { assert(ev == sdk_event); event_destroys++; }
static uint32_t sdk_readable(const void *ev) { assert(ev == sdk_event && event_binds); return 0x1002; }
static void sdk_attach(void *ev, uint32_t h, int managed, int clear) {   // the game's object gets the copied read end, managed by the game, auto-clear: what the DSP open attaches
    assert(ev == game_event && h == 0x1003 && managed == 1 && clear == 1);
    attaches++;
}
static void sdk_close(void *obj, void *state) {
    assert(obj == sdk_work && state == (event_in_handle ? sdk_event : (uint8_t *)sdk_work + 0x80));
    assert(((uint8_t *)obj)[SDK_WORK - 1] == 0x5a);   // storage is alive through SDK teardown
    closes++;
}
static int update_calls;
static uint64_t update_last_r;
static Result sdk_update(void *sys, void *o, size_t on, void *p, size_t pn, const void *in, size_t inn) {
    (void)sys; (void)o; (void)on; (void)p; (void)pn; (void)in; (void)inn;
    update_calls++;
    update_last_r = atomic_load(&g_ar[0].renders);
    return RES_OK;
}
static span_t sdk_gen20(void *sys, void *buf, size_t sz) { (void)sys; (void)sz; return (span_t){ buf, 0 }; }
static void sdk_noop_ptr(void *p) { (void)p; }
static void sdk_tmax(void *p, uint32_t v) { (void)p; (void)v; }
static void sdk_setup(void *p, const void *b, size_t n) { (void)p; (void)b; (void)n; }
void *guest_sym(const char *name) {
    if (!strcmp(name, hle_force_h_ar_WorkSize.name)) return sdk_size;
    if (!strcmp(name, hle_force_h_ar_Open.name)) return sdk_open_ev;
    if (!strcmp(name, hle_force_h_ar_Open0.name)) return sdk_open;
    if (!strcmp(name, hle_force_h_ar_Close.name)) return sdk_close;
    if (!strcmp(name, hle_force_h_ars_Update.name)) return sdk_update;
    if (!strcmp(name, "_ZN2nn5audio6server17AudioRenderSystem15GenerateCommandENS_4SpanISt4byteEE")) return sdk_gen20;
    if (!strcmp(name, "_ZN2nn2os12SdkMutexType4LockEv")) return sdk_noop_ptr;
    if (!strcmp(name, "_ZN2nn2os12SdkMutexType6UnlockEv")) return sdk_noop_ptr;
    if (!strcmp(name, "_ZN2nn5audio3dsp20CommandListProcessor17SetProcessTimeMaxEj")) return sdk_tmax;
    if (!strcmp(name, "_ZN2nn5audio3dsp20CommandListProcessor5SetupEPKvm")) return sdk_setup;
    if (!strcmp(name, "_ZN2nn5audio3dsp20CommandListProcessor7ProcessEv")) return sdk_noop_ptr;
    if (!strcmp(name, "_ZN2nn2os18DestroySystemEventEPNS0_15SystemEventTypeE")) return sdk_destroy_event;
    if (!strcmp(name, "_ZN2nn2os30GetReadableHandleOfSystemEventEPKNS0_15SystemEventTypeE")) return sdk_readable;
    if (!strcmp(name, "_ZN2nn2os33AttachReadableHandleToSystemEventEPNS0_15SystemEventTypeEjbNS0_14EventClearModeE")) return sdk_attach;
    return NULL;
}
void *objmap_get(const void *key) { return key == map_key ? map_value : NULL; }
void objmap_put(const void *key, void *value) { assert(!map_key); map_key = (void *)key; map_value = value; }
void *objmap_del(const void *key) {
    if (key != map_key) return NULL;
    void *value = map_value; map_key = map_value = NULL; return value;
}
void *dm_guest_thread_spawn(void (*fn)(void *), void *arg, int prio, size_t stack) {
    (void)fn; (void)arg; (void)prio; (void)stack; starts++; return (void *)1;
}
static int join_slot;   // PEANUTS(upstream-candidate): nxnative 18b435ac38 / a334797d12, more than one audio renderer (the slot of the renderer being closed)
void dm_guest_thread_join(void *tt) {
    assert(tt == (void *)1 && !atomic_load(&g_ar[join_slot].open));   // PEANUTS
    assert(((uint8_t *)sdk_work)[SDK_WORK - 1] == 0x5a);   // storage also survives the render thread
    joins++;
}
uint64_t now_ns(void) { return 0; }
module_t *module_of(const void *p) { (void)p; return NULL; }   // PEANUTS: ar_open names the call site
__thread _Atomic int dm_host_work;   // PEANUTS: dm.h's host-work count (hle_thread.c), which the render lock's waiters raise
void *dm_pcmout_open(int ch) { (void)ch; return NULL; }
void dm_pcmout_close(void *k) { (void)k; }
void dm_pcmout_start(void *k) { (void)k; }
int dm_pcmout_append(void *k, void *b) { (void)k; (void)b; return 0; }
void *dm_pcmout_released(void *k) { (void)k; return NULL; }
void dm_pcmout_wait(void *k, int ms) { (void)k; (void)ms; }
void hle_bind_system_event(void *ev, int ac) {
    assert(ev == sdk_event && ac == 1 && event_destroys == 2 * event_binds + 1);   // after the open destroys the SDK's local event (each earlier Close destroyed one more)
    event_binds++;
}
uint32_t hle_dup_readable_handle(uint32_t h) { assert(h == 0x1002); return 0x1003; }

// PEANUTS: a thread that waits for the render lock counts as blocked (host work), so the same-core handoff of the render thread's signal of the game's renderer event
// (which it makes holding that lock) ends when the woken sound thread's catch-up render waits for it: the deadlock of Metroid Dread's issue #8
static _Atomic(_Atomic int *) lock_waiter_work;
static _Atomic int lock_waiter_done;
static void *lock_waiter(void *arg) {
    (void)arg;
    atomic_store(&lock_waiter_work, &dm_host_work);
    render_lock(); render_unlock();
    assert(atomic_load(&dm_host_work) == 0);
    atomic_store(&lock_waiter_done, 1);
    return NULL;
}
static void render_lock_wait_is_host_work(void) {
    pthread_t th; int counted = 0;
    render_lock(); render_lock(); render_unlock();   // the render thread's lock, and the nested one of its render
    assert(!pthread_create(&th, NULL, lock_waiter, NULL));
    for (int i = 0; i < 5000 && !counted; i++) {   // up to 5 s for the waiter to block
        _Atomic int *w = atomic_load(&lock_waiter_work);
        counted = w && atomic_load(w) == 1;
        if (!counted) usleep(1000);
    }
    assert(counted && !atomic_load(&lock_waiter_done));
    render_unlock();
    pthread_join(th, NULL);
    assert(atomic_load(&lock_waiter_done));
}

static uint64_t mono_ns(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
}
static size_t build_update_in(uint8_t *buf, size_t cap, uint32_t rev, int neff, int new_idx, uint8_t new_type) {
    uint32_t beh = 0x20, pools = 0x20, voices = 0x170, vres = 0x70, effects = (uint32_t)(neff * 0xc0);
    size_t total = 0x40u + beh + pools + voices + vres + effects;
    assert(total <= cap);
    memset(buf, 0, total);
    uint32_t hdr[16] = {rev, beh, pools, voices, vres, effects};
    hdr[15] = (uint32_t)total;
    memcpy(buf, hdr, sizeof hdr);
    uint8_t *eff = buf + 0x40u + beh + pools + vres + voices;
    for (int i = 0; i < neff; i++) eff[i * 0xc0] = 7;
    if (new_idx >= 0 && new_idx < neff) {
        eff[new_idx * 0xc0] = new_type;
        eff[new_idx * 0xc0 + 1] = 1;
    }
    return total;
}
static void *delayed_render(void *arg) {
    ar_t *ra = arg;
    usleep(3000);
    atomic_fetch_add(&ra->renders, 1);
    cq_popped(ra);
    return NULL;
}
static void test_update_gating(void) {
    uint8_t in_plain[1024], in_new[1024], bad[1024];
    size_t n_plain = build_update_in(in_plain, sizeof in_plain, 0x38564552u, 2, -1, 0);
    size_t n_new = build_update_in(in_new, sizeof in_new, 0x38564552u, 2, 1, 7);

    // Case 1: audren_has_new_effect header, bounds, Invalid-type, and active is_new parsing
    assert(audren_has_new_effect(NULL, 0) == 1);
    assert(audren_has_new_effect(in_plain, 0x3f) == 1);
    memcpy(bad, in_plain, n_plain);
    *(uint32_t *)bad = 0x12345678u;
    assert(audren_has_new_effect(bad, n_plain) == 1);
    memcpy(bad, in_plain, n_plain);
    ((uint32_t *)bad)[1] = 0x2000u;   // overflowing eff_off
    assert(audren_has_new_effect(bad, n_plain) == 1);
    memcpy(bad, in_plain, n_plain);
    ((uint32_t *)bad)[5] = 0xc1u;     // effects_size not a multiple of 0xc0
    assert(audren_has_new_effect(bad, n_plain) == 1);

    size_t n_zero = build_update_in(bad, sizeof bad, 0x38564552u, 0, -1, 0);
    assert(audren_has_new_effect(bad, n_zero) == 0);
    assert(audren_has_new_effect(in_plain, n_plain) == 0);
    size_t n_invalid_new = build_update_in(bad, sizeof bad, 0x38564552u, 2, 0, 0);
    assert(audren_has_new_effect(bad, n_invalid_new) == 0);
    assert(audren_has_new_effect(in_new, n_new) == 1);

    uint8_t uparam[P_SIZE] = {0};
    *(uint32_t *)(uparam + 0x34) = 0x38564552u;
    *(int32_t *)(uparam + P_DEVICE) = 1;
    *(int32_t *)(uparam + P_MODE) = 1;
    void *uwork = NULL, *uhandle[2] = {0};
    assert(!posix_memalign(&uwork, WORK_PAGE, SDK_WORK));
    memset(uwork, 0x5a, SDK_WORK);
    assert(!h_ar_Open0(uhandle, uparam, uwork, SDK_WORK));
    ar_t *ra = &g_ar[0];
    assert(ra->handle[0] == uwork);
    uint8_t dummy_cbuf[64] = {0}, sys[0x400] = {0};
    *(int32_t *)(sys + 0x48) = 1;
    *(int32_t *)(sys + 0x4c) = 1;
    *(uint8_t **)(sys + 0xf8) = dummy_cbuf;
    *(size_t *)(sys + 0x100) = sizeof dummy_cbuf;
    ra->sys = sys;

    // Case 2: ordinary double-update never waits for a render or triggers catch-up
    update_calls = 0; update_last_r = 999;
    uint64_t t0 = mono_ns();
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_plain, n_plain) == RES_OK);
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_plain, n_plain) == RES_OK);
    uint64_t dt = mono_ns() - t0;
    assert(dt < 8000000ull && atomic_load(&ra->catchups) == 0 && update_calls == 2 && !ra->effect_init_pending && atomic_load(&ra->renders) == 0);

    // Case 3: new effect waits for incoming render frame, then clears pending without phase-locking next update
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_new, n_new) == RES_OK);
    assert(ra->effect_init_pending == 1);
    pthread_t th;
    assert(!pthread_create(&th, NULL, delayed_render, ra));
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_plain, n_plain) == RES_OK);
    pthread_join(th, NULL);
    assert(update_last_r == 1 && atomic_load(&ra->catchups) == 0 && ra->effect_init_pending == 0);
    int before_u3 = update_calls;
    t0 = mono_ns();
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_plain, n_plain) == RES_OK);
    dt = mono_ns() - t0;
    assert(dt < 8000000ull && atomic_load(&ra->catchups) == 0 && update_calls == before_u3 + 1);

    // Case 4: new effect falls back to a catch-up render before next update when no render arrives
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_new, n_new) == RES_OK);
    assert(ra->effect_init_pending == 1 && atomic_load(&ra->renders) == 1);
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_plain, n_plain) == RES_OK);
    assert(atomic_load(&ra->catchups) == 1 && atomic_load(&ra->renders) == 2 && update_last_r == 2 && ra->effect_init_pending == 0);

    // Case 5: new effect already rendered before next update neither waits nor catches up
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_new, n_new) == RES_OK);
    assert(ra->effect_init_pending == 1);
    atomic_store(&ra->renders, 3);
    t0 = mono_ns();
    assert(h_ars_Update(sys, NULL, 0, NULL, 0, in_plain, n_plain) == RES_OK);
    dt = mono_ns() - t0;
    assert(dt < 8000000ull && atomic_load(&ra->catchups) == 1 && ra->effect_init_pending == 0);

    sdk_work = uwork; join_slot = 0;
    h_ar_Close(uhandle[0], uhandle[1]);
    assert(!ra->handle[0] && !ra->sys && !map_key);
    free(uwork);
}

int main(void) {
    render_lock_wait_is_host_work();
    uint8_t param[P_SIZE] = {0}, saved[P_SIZE];
    const uint32_t words[] = {48000, 240, 132, 19, 138, 1, 16, 0, 0, 85, 1800, 0, 0, 0x38564552};
    memcpy(param, words, sizeof words);
    memcpy(saved, param, sizeof param);
    // Expected results were obtained by executing Horizon audio build 3a75b4a6's sizing routine,
    // independently of this implementation. A changed count must change the service requirement.
    const struct { int revision, word, value; size_t expected; } cases[] = {
        {8, 4, 138, 0x61d000}, {8, 4, 137, 0x61b000}, {8, 3, 18, 0x5f7000},
        {8, 10, 1799, 0x61c000}, {8, 7, 2, 0x622000}, {9, 4, 138, 0x61e000},
        {12, 4, 138, 0x5f7000}, {14, 4, 138, 0x621000}, {15, 4, 138, 0x6a4000}
    };
    for (size_t i = 0; i < sizeof cases / sizeof *cases; i++) {
        memcpy(param, saved, sizeof param);
        *(uint32_t *)(param + 0x34) = 0x30564552 + ((uint32_t)cases[i].revision << 24);
        ((uint32_t *)param)[cases[i].word] = cases[i].value;
        size_t got = h_ar_WorkSize(param);
        if (got != cases[i].expected) { fprintf(stderr, "service size case %zu: expected %#zx got %#zx\n", i, cases[i].expected, got); return 1; }
    }
    memcpy(param, saved, sizeof param);
    *(uint32_t *)(param + 0x34) = 0x34564552;
    *(uint32_t *)(param + 0x24) = *(uint32_t *)(param + 0x28) = 0;
    assert(h_ar_WorkSize(param) == 0x308000);   // fixed command buffer and performance format 1
    // The longer SDK 8 public layout, padding bytes, and unknown future revisions.
    memcpy(param, saved, sizeof param);
    *(uint32_t *)(param + 0x34) = 0;
    *(uint32_t *)(param + 0x38) = 0x38564552;
    param[0x21] = param[0x22] = param[0x23] = 0xff;
    assert(h_ar_WorkSize(param) == SERVICE_WORK);
    memcpy(param, saved, sizeof param);
    *(uint32_t *)(param + 0x34) = 0x40564552;
    assert(h_ar_WorkSize(param) == SDK_WORK);
    memcpy(param, saved, sizeof param);
    assert(h_ar_WorkSize(param) == SERVICE_WORK);
    void *work; assert(!posix_memalign(&work, WORK_PAGE, SDK_WORK));
    memset(work, 0xa5, SDK_WORK);
    void *handle[2], *event[8]; game_event = event;
    for (int route = 0; route < 4; route++) {   // no event, event, nested open, event kept in the handle (SDK 3 to 12)
        nested = route == 2; event_in_handle = route == 3;
        int a = allocations, s = starts, c = closes;
        Result r = route ? h_ar_Open(handle, event, param, work, SERVICE_WORK) : h_ar_Open0(handle, param, work, SERVICE_WORK);
        assert(!r && allocations == a + 1 && starts == s + 1);
        assert(handle[0] != work && map_value == backing);
        assert(((uint8_t *)work)[0] == 0xa5 && ((uint8_t *)work)[SERVICE_WORK - 1] == 0xa5);
        assert(!memcmp(param, saved, sizeof param));
        if (route) {
            assert((uint8_t *)sdk_event >= (uint8_t *)g_rev && (uint8_t *)sdk_event < (uint8_t *)(g_rev + 4));
            assert(g_ar[0].handle[1] == (event_in_handle ? sdk_event : (uint8_t *)sdk_work + 0x80));   // PEANUTS: the renderer's slot
            memset(event, 0xee, sizeof event);   // the game may reuse its object at once (LEGO Star Wars: on its stack; Little Nightmares): nothing refers to it
        }
        int d = event_destroys;
        h_ar_Close(handle[0], handle[1]);
        assert(!backing && !map_key && allocations == frees && closes == c + 1 && joins == starts);
        assert(event_destroys == d + !!route && !rev_find(handle[0]));   // Close destroys the renderer's event and frees its slot
    }
    event_in_handle = nested = 0;
    assert(event_destroys == 6 && event_binds == 3 && attaches == 3);   // each event open replaces the SDK's local event once, attaches the game's, and Close destroys it
    fail_open = 1;
    int s = starts;
    assert(h_ar_Open0(handle, param, work, SERVICE_WORK));
    assert(!backing && !map_key && allocations == frees && starts == s);
    fail_open = 0; fail_alloc = 1;
    int o = opens;
    assert(h_ar_Open0(handle, param, work, SERVICE_WORK));
    assert(opens == o && starts == s && !backing);
    fail_alloc = 0;
    // Invalid caller storage is still rejected, without giving it a host allocation.
    int a = allocations;
    assert(h_ar_Open0(handle, param, NULL, WORK_PAGE));
    assert(h_ar_Open0(handle, param, (uint8_t *)work + 1, WORK_PAGE));
    assert(h_ar_Open0(handle, param, work, WORK_PAGE - 1));
    assert(h_ar_Open0(handle, param, work, SERVICE_WORK - WORK_PAGE));
    assert(allocations == a && starts == s);
    // An existing full-size buffer and an explicitly CPU renderer retain caller ownership.
    for (int cpu = 0; cpu < 2; cpu++) {
        *(int32_t *)(param + P_DEVICE) = cpu;
        if (cpu) assert(h_ar_WorkSize(param) == SDK_WORK);
        assert(!h_ar_Open0(handle, param, work, SDK_WORK));
        assert(handle[0] == work && allocations == a && !map_key);
        h_ar_Close(handle[0], handle[1]);
    }
    // PEANUTS: two renderers open at once (the port of nxnative 18b435ac38; this case is this fork's). Each gets a slot and a render thread, Close ends its own and frees its slot
    // for the next open, and the other renderer goes on
    void *work2, *handle2[2]; assert(!posix_memalign(&work2, WORK_PAGE, SDK_WORK));
    s = starts; int j = joins;
    assert(!h_ar_Open0(handle, param, work, SDK_WORK) && !h_ar_Open0(handle2, param, work2, SDK_WORK));
    assert(starts == s + 2 && g_ar[0].handle[0] == work && g_ar[1].handle[0] == work2 && atomic_load(&g_ar[0].open) && atomic_load(&g_ar[1].open));
    sdk_work = work; join_slot = 0; h_ar_Close(handle[0], handle[1]);
    assert(joins == j + 1 && !g_ar[0].handle[0] && g_ar[1].handle[0] == work2 && atomic_load(&g_ar[1].open));
    assert(!h_ar_Open0(handle, param, work, SDK_WORK) && starts == s + 3 && g_ar[0].handle[0] == work && atomic_load(&g_ar[0].open));
    sdk_work = work2; join_slot = 1; h_ar_Close(handle2[0], handle2[1]);
    assert(joins == j + 2 && !g_ar[1].handle[0] && atomic_load(&g_ar[0].open));
    sdk_work = work; join_slot = 0; h_ar_Close(handle[0], handle[1]);
    assert(joins == j + 3 && !g_ar[0].handle[0] && allocations == a && !map_key);
    free(work2);
    free(work);
    test_update_gating();
    puts("audren work buffer: Horizon sizing fixtures, both opens, nested open, failures, close lifetime, two renderers, and RequestUpdate is_new gating passed");   // PEANUTS
    return 0;
}
