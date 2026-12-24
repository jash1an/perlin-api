# Revision 11

- [Game API](game-api.md) covers gameplay, world, and HUD operations.
- [Graphics and input](graphics-and-input.md) covers rendering, overlays, and input handling.

## HUD layout query

New read-only op `HudLayoutGet` (`0x9203`, `@since(11)`) returns `HudLayout { guiWidth, guiHeight, safeX, safeY, anchors[13] }` so mods can lay out HUD elements next to the vanilla ones.

```cpp
auto layout = perlin::api::hud_layout_get();
if (layout.ok()) {
    const auto& hud = layout.value();
    // Position a custom widget relative to guiWidth / guiHeight / safeX / safeY
    // or one of the 13 vanilla anchors in hud.anchors.
}
```
