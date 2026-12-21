# Catch the Bus

**Contest:** Dsamonday034  
**Week:** 5  
**Language:** C

## Problem

Chef starts at position `0`. A bus starts `D` meters ahead. Both move in the same direction at constant speeds.

Chef runs at `X` meters per second, the bus moves at `Y` meters per second, and Chef gives up after `T` seconds. Determine whether Chef's position after `T` seconds is at least the bus's position.

## Input

A single line containing four space-separated integers: `X`, `Y`, `T`, and `D`.

## Output

Print `YES` if Chef catches the bus; otherwise, print `NO`.

## Approach

Calculate Chef's position as `X * T` and the bus's position as `D + Y * T`. Chef catches the bus if the first value is greater than or equal to the second.

## Complexity

- **Time:** `O(1)`.
- **Space:** `O(1)`.

## Solution

See [`solution.c`](solution.c).
