# GRISAIA PHANTOM TRIGGER 01&02

This provisional profile covers `01009D7011B02000`, version 1.0.1 (v65536), on Nintendo SDK 9.5.0. Android startup and gameplay are untested.

## Executable modules

| Module | Build ID |
| --- | --- |
| `main` | `b240e41409306b9f187cb5d26f02b65c` |
| `subsdk0` | `7a5e537af42c5847f02410d81096ff0e` |
| `sdk` | `f93ce78898c2583ae08d87d3f2c2e4d6` |

## Shaders

The full scan found 49 total (11 vertex, 38 pixel, 0 compute). It recorded 0 vertex/pixel pairs and 0 pipeline-to-shader pairs. The targeted scan reproduced all four shader tables.

The shader map identifies these sources.

- `/SHADER.PAK`

The PC packer validated 51 Vulkan modules with `spirv-val`.


## Local package

`Grisaia Phantom Trigger 01 And 02 [01009D7011B02000][v65536].nup`

## PreLoad CPU usage

In the Odin2 Portal baseline on the original 0.1.2.1 Grisaia build, the median PreLoad sample used 920 ms of CPU per second. The median of the Vulkan samples was 0.7 ms of GPU work per frame.

The timed LightEvent wrapper passes a zero timeout to the SDK. The retest makes that branch wait for the event for up to 1.05 ms. The untimed branch retains its original SDK call. The 0.2.0 build applies it during Prepare. Device retesting is pending.
