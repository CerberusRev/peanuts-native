# THE GRISAIA TRILOGY

This provisional profile covers `01003B300E4AA000`, version 1.0.2 (v131072), on Nintendo SDK 8.3.2. Android startup and gameplay are untested.

## Executable modules

| Module | Build ID |
| --- | --- |
| `main` | `0ba8bfa308eea3c3fc7ae69c5f3ebf51` |
| `subsdk0` | `721b196b95fde7248f270bdbcad7ac53` |
| `sdk` | `0444aea83c4abc8f12a7ac7ba5c0dd3a` |

## Shaders

The full scan found 47 total (11 vertex, 36 pixel, 0 compute). It recorded 0 vertex/pixel pairs and 0 pipeline-to-shader pairs. The targeted scan reproduced all four shader tables.

The shader map identifies these sources.

- `/SHADER.PAK`

The PC packer validated 49 Vulkan modules with `spirv-val`.


## Local package

`The Grisaia Trilogy [01003B300E4AA000][v131072].nup`

## PreLoad CPU usage

In the Odin2 Portal baseline on the original 0.1.2.1 Grisaia build, the median PreLoad sample used 966 ms of CPU per second. The median of the Vulkan samples was 0.4 ms of GPU work per frame.

The timed LightEvent wrapper passes a zero timeout to the SDK. The retest makes that branch wait for the event for up to 1.05 ms. The untimed branch retains its original SDK call. The 0.2.0 build applies it during Prepare. Device retesting is pending.
