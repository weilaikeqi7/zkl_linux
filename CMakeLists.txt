cmake_minimum_required(VERSION 3.10)

project(ZKSL-75-6LC C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_C_FLAGS "-Wall -Wextra -Wno-unused -g")
set(CMAKE_CXX_FLAGS "-Wall -Wextra -Wno-unused -g")

include_directories(
        ${PROJECT_SOURCE_DIR}
        ${PROJECT_SOURCE_DIR}/freetype/include
        ${PROJECT_SOURCE_DIR}/lvgl
        ${PROJECT_SOURCE_DIR}/ui
)

FILE(GLOB_RECURSE LVGL_Sources CONFIGURE_DEPENDS lvgl/*.c)
FILE(GLOB_RECURSE UI_Sources CONFIGURE_DEPENDS ui/*.c ui/*.cpp)
add_subdirectory(freetype)

add_executable(${PROJECT_NAME} main.c ${LVGL_Sources} ${UI_Sources})

target_compile_definitions(${PROJECT_NAME} PRIVATE
        FT2_BUILD_LIBRARY
)

target_link_libraries(${PROJECT_NAME}
        m
        pthread
        freetype
)
