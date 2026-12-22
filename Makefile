CXX ?= g++
CXXFLAGS ?= -std=c++11 -Wall -Wextra
# Linux/FreeGLUT defaults. Override LIBS for MinGW or another platform.
LIBS ?= -lglut -lGLU -lGL

TARGETS = midpoint_ellipse scanline_polygon_fill boundary_fill flood_fill \
          cohen_sutherland liang_barsky sutherland_hodgman \
          2d_transformations collision_detection mouse_drag_drop

midpoint_ellipse: 01_midpoint_ellipse.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

scanline_polygon_fill: 02_scanline_polygon_fill.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

boundary_fill: 03_boundary_fill.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

flood_fill: 04_flood_fill.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

cohen_sutherland: 05_cohen_sutherland.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

liang_barsky: 06_liang_barsky.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

sutherland_hodgman: 07_sutherland_hodgman.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

2d_transformations: 08_2d_transformations.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

collision_detection: 09_collision_detection.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

mouse_drag_drop: 10_mouse_drag_drop.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ $(LIBS)

all: $(TARGETS)

clean:
	rm -f $(TARGETS) *.exe

.PHONY: all clean
