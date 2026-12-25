cmake_minimum_required(VERSION 3.28)
project(hud_cps_counter LANGUAGES CXX)

include(FetchContent)
if(NOT TARGET perlin::api)
    FetchContent_Declare(perlin_api GIT_REPOSITORY https://github.com/theperlinproject/perlin-api.git GIT_TAG main)
    FetchContent_MakeAvailable(perlin_api)
    include("${perlin_api_SOURCE_DIR}/cmake/PerlinApi.cmake")
endif()

perlin_api_add_plugin(hud_cps_counter SOURCES src/main.cpp MANIFEST manifest.json)
