# Perlin API

The API for Perlin plugins: a header-only SDK (C and C++), the schema it is generated from, the code generator, and the host core that runs plugins in the game and the dedicated server.

Plugins are WebAssembly modules written in C++23 or C. They run in a sandbox, can read almost everything the game knows, and can draw on the HUD, add commands and key binds and react to game events.

```cpp
#include <perlin/perlin.hpp>

using namespace perlin;

class Hello : public Plugin {
public:
    void registerCommands(Context& ctx) override {
        ctx.command<"here">("prints your block position", [] {
            if (auto p = game::player())
                (void)act::message("you are at {}", BlockPos(game::position(*p)));
        });
    }
};
PERLIN_REGISTER(Hello)
```

* Documentation: [docs/](docs/README.md), starting with [Getting started](docs/getting-started.md).
* Every operation and event: [docs/API.md](docs/API.md).
* Use the headers from CMake: `FetchContent_Declare(perlin_api GIT_REPOSITORY https://github.com/theperlinproject/perlin-api.git GIT_TAG main)`, then `target_link_libraries(my_plugin PRIVATE perlin::api)`. Or just add `sdk/` to the include path.
* Changing the API: [docs/contributing.md](docs/contributing.md).

For revision 4 replay and local-actor examples, see [Client automation](docs/AUTOMATION.md).

For revision 5, see [Retained graphics and expanded host access](docs/REVISION5.md).

The complete revision 5 SDK also includes [subsystem extensions](docs/EXTENSIONS.md) from the expanded revision 4 client.

For revision 9, see [Timers, asynchronous jobs, world snapshots and native mob control](docs/REVISION9.md).
For revision 10, see [Content, dependencies, background work and rendering](docs/REVISION10.md).

For revision 8, see [GPU, jobs, world tools, content and peer capabilities](docs/REVISION8.md).

For revision 7, see [Lighting and authoritative server actors](docs/REVISION7.md).

[Revision 16 packet observation, capture and editing](docs/PACKETS.md)

[Revision 17 client access and examples](docs/REVISION17.md) · [Client coverage and remaining gaps](docs/CLIENT-COVERAGE.md)

[Revision 18 client operations](docs/REVISION18.md)

[Revision 19 game state, performance and GPU controls](docs/REVISION19.md)

[Revision 20 shared bindings, runtime assets and client operations](docs/REVISION20.md)

[Revision 21 client operations](docs/REVISION21.md)

[Revision 26: packets, forms, input, items, chat, HUD, rendering and system access](docs/REVISION26.md)

[Revision 27: culling](docs/REVISION27.md)

[Revision 28: performance control](docs/REVISION28.md)
