# HUD CPS Counter

Minimal Perlin client plugin that counts left-click edges and draws a CPS counter in the top-left corner of the HUD using `ui::Canvas` and `ctx.hud`.

## Build

```sh
emcmake cmake -S . -B build
cmake --build build
```

See [docs/graphics-and-input.md](../../docs/graphics-and-input.md) for the `ui::Canvas` and `ctx.hud` reference.
