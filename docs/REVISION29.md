# Perlin API revision 29

[Wire contract](../api/99_rev29.papi)

Revision 29 adds 20 new operations (`0x9E00`–`0x9E13`), 8 structs, and 2 events (`112`–`113`) across client rendering, secondary-motion physics, server AI, trigger volumes, offscreen GPU targets, holograms, beams, and player cooldowns.

## Secondary-motion spring attachments (`Control`)
- `ActorSpringSet` / `ActorSpringRemove` / `ActorSpringClear` attach physics-driven spring meshes (capes, tails, charms, scarves) to actor bones with configurable stiffness, damping, gravity scale, and max angle.

## Server NPC AI behaviors (`World`)
- `ServerNpcBehaviorSet`, `ServerNpcMoveTo`, and `ServerNpcLookAt` give server mods high-level pathfinding, targeting, wander, and look-at control over entities.

## Trigger volumes (`World`)
- `ServerTriggerSet` / `ServerTriggerRemove` manage axis-aligned trigger boxes for portals, dungeons, and zones.
- `TriggerVolumeChanged` (event `112`) fires when an entity enters or exits a trigger volume.

## Offscreen GPU render targets (`Gpu`)
- `GpuTargetCreate` / `GpuTargetDestroy` / `GpuTargetCapture` allow plugins to allocate offscreen render targets (with optional depth) and capture rendered pixels.

## Floating world holograms (`Control`)
- `ClientHologramSet` / `ClientHologramRemove` / `ClientHologramClear` render crisp world-space text billboards with custom scale, colors, shadow, and fade distance.

## Procedural 3D beams and ropes (`Gpu`)
- `ClientBeamSet` / `ClientBeamRemove` / `ClientBeamClear` draw emissive lasers, lightning arcs, and sagging rope ribbons between two world points.

## Server cooldowns and status text (`Players`)
- `ServerCooldownSet` / `ServerCooldownGet` and `CooldownExpired` (event `113`) provide named per-player cooldown timers.
- `ServerStatusTextSet` displays timed status slots for a player.
