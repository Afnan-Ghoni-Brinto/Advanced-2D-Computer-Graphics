# Algorithm notes and code review

This document describes what the checked-in source files currently do. It intentionally distinguishes textbook algorithm names from the exact implementation in each demo.

## 01 — Midpoint ellipse

Uses the two-region midpoint ellipse method. It calculates squared radii, advances integer coordinates, and plots four symmetric points per iteration. The example draws one fixed ellipse centered at `(250, 250)`.

**Review note:** the routine assumes positive, non-zero radii. Input validation would be needed before exposing the radii as user input.

## 02 — Scanline polygon fill

For each integer scanline, it finds intersections with non-horizontal polygon edges, sorts the x-coordinates, and draws alternating spans. The edge test uses a half-open y interval to reduce double-counting at vertices.

**Review note:** this is a compact educational implementation. It recalculates intersections for every scanline instead of using a maintained active-edge table.

## 03 — Boundary-fill demonstration

Uses a queue and a `seen` array to visit four-connected coordinates, stopping at fixed x/y limits. It then plots visited coordinates.

**Important accuracy note:** this is not a classic colour-based boundary-fill implementation. It does not read pixel colours or stop when a boundary colour is encountered. The rectangular coordinate checks act as the stopping condition.

## 04 — Flood-fill demonstration

Uses a queue and a `filled` array to visit four-connected coordinates inside a fixed rectangular coordinate range.

**Important accuracy note:** this is not a classic seed-fill implementation that replaces pixels matching a target colour. It does not inspect or replace framebuffer colours. The bounds define the region.

## 05 — Cohen–Sutherland line clipping

Assigns four-bit outcodes for left, right, bottom, and top. It trivially accepts lines whose endpoints are inside, rejects lines sharing an outside region, and otherwise intersects an endpoint with a clipping-window edge.

**Review note:** the demo draws the original line in red and the accepted clipped segment in green.

## 06 — Liang–Barsky line clipping

Uses the parametric line representation and four p/q boundary tests to update the entering and leaving parameters (`t0` and `t1`).

**Review note:** parallel-edge cases are handled by rejecting a parallel line when it lies outside the corresponding boundary.

## 07 — Sutherland–Hodgman polygon clipping

Clips a polygon successively against the left, right, bottom, and top edges of a rectangular window. Each pass emits vertices according to whether the previous and current vertices are inside.

**Review note:** the implementation is intended for the rectangular convex clipping window shown in the program.

## 08 — 2D transformations

Draws an original rectangle and a transformed copy. The transformed vertices are scaled, rotated, and then translated.

**Review note:** the order matters. The code applies scale, then rotation, then translation.

## 09 — Circle collision demonstration

Animates a small circle with a timer, reverses its velocity at window limits, and checks its distance from a stationary circle.

**Review note:** the original implementation reverses both velocity components whenever the circles overlap. Because the overlap can persist across several timer updates, this can cause repeated reversals and visible jitter. A robust response should use the collision normal, check whether the circles are approaching, and separate overlapping circles.

## 10 — Mouse drag and drop

Uses GLUT mouse and motion callbacks. A left-button press selects the square if the pointer is inside its bounds; dragging updates the square's position using pointer deltas.

**Review note:** GLUT mouse y-coordinates are converted to the program's bottom-left-origin world coordinates.

## Suggested next improvements

1. Implement true colour-aware boundary fill and flood fill using a software pixel buffer or a controlled framebuffer read/write strategy.
2. Separate reusable algorithm logic from GLUT display and input code.
3. Add keyboard controls for changing points, radii, and clipping windows.
4. Add automated tests for clipping and transformation calculations.
5. Capture genuine screenshots from each executable and place them in `screenshots/`.
