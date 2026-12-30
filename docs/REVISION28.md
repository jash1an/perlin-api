# Perlin API revision 28

[Wire contract](../api/99_rev28.papi) · [Revision 27: culling](REVISION27.md)

Revision 28 lets a plugin decide how much work the client does. It only adds.

| Goal | Use |
| --- | --- |
| See why frames are slow while chunks load | `ChunkWorkGet`: columns that wait, run on the workers, or wait for the GPU |
| Spread chunk work out, or load faster | `ChunkTuneSet`: columns at the same time, meshes and milliseconds for each frame, or a short pause |
| Mesh chosen chunks again | `ChunkRebuild` |
| Animate far actors less often | `ActorRatesSet` by type and distance, `ActorWorkGet` for the effect |
| Give memory back to the system | `MemoryTrim` |
| Read memory, processor and graphics load | `SystemInfoGet` of revision 26 |
| Read the graphics API, adapter and limits | `GpuInfo`; `GpuProfileEnable` measures the layers of your own plugin |
| Lower graphics settings for a while | `OptionOverride` of revision 26, for example render distance, shadows, upscaling |
| Leave things out of the picture | [Culling](REVISION27.md) |

Shown columns around the player are never held back, so block changes there appear at once, and a pause needs a lease of at most 200 ticks, so a plugin cannot leave holes in the world.

## What stays out on purpose

- **Garbage collection:** the client is native code and has none. `MemoryTrim` is the nearest thing.
- **Reading or writing game memory:** plugins are sandboxed.
- **The graphics driver, barriers and synchronisation:** one wrong call hangs or crashes the GPU for every program. Plugins draw with their own pipelines through the [GPU API](../api/45_gpu.papi), which synchronises for them.
