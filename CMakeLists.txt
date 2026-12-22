cmake_minimum_required(VERSION 3.16)
project(Advanced2DComputerGraphics LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(OpenGL REQUIRED)
find_package(GLUT REQUIRED)

if(NOT TARGET OpenGL::GLU)
    message(FATAL_ERROR "GLU was not found. Install the GLU development package.")
endif()

set(EXAMPLES
    midpoint_ellipse
    scanline_polygon_fill
    boundary_fill
    flood_fill
    cohen_sutherland
    liang_barsky
    sutherland_hodgman
    2d_transformations
    collision_detection
    mouse_drag_drop
)

set(SOURCES
    01_midpoint_ellipse.cpp
    02_scanline_polygon_fill.cpp
    03_boundary_fill.cpp
    04_flood_fill.cpp
    05_cohen_sutherland.cpp
    06_liang_barsky.cpp
    07_sutherland_hodgman.cpp
    08_2d_transformations.cpp
    09_collision_detection.cpp
    10_mouse_drag_drop.cpp
)

list(LENGTH EXAMPLES EXAMPLE_COUNT)
math(EXPR LAST_INDEX "${EXAMPLE_COUNT} - 1")

foreach(INDEX RANGE ${LAST_INDEX})
    list(GET EXAMPLES ${INDEX} TARGET_NAME)
    list(GET SOURCES ${INDEX} SOURCE_FILE)

    add_executable(${TARGET_NAME} ${SOURCE_FILE})
    target_link_libraries(${TARGET_NAME} PRIVATE OpenGL::GL GLUT::GLUT)

    target_link_libraries(${TARGET_NAME} PRIVATE OpenGL::GLU)
endforeach()
