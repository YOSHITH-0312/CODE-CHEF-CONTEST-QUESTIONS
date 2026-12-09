# Traffic Light

## Problem Statement

A traffic light works in a repeating cycle: it is green for `G` seconds, then red for `R` seconds. After that, it turns green again, and the cycle repeats forever.

The light turned green at time `0` seconds. You arrive at the traffic light at time `T` seconds. Determine its colour when you arrive.

**Note:** At the exact moment the light changes colour, it already shows the new colour.

## Input Format

A single line containing three space-separated integers `G`, `R`, and `T`:
- `G`: number of seconds the light stays green.
- `R`: number of seconds the light stays red.
- `T`: time at which you arrive.

## Output Format

Print `GREEN` if the light is green when you arrive; otherwise, print `RED`.

The output is case-insensitive.

## Constraints

- `1 ≤ G, R, T ≤ 100`

## Approach

The full cycle lasts `G + R` seconds. Calculate `T % (G + R)` to find the arrival position within the current cycle. If this value is less than `G`, the light is green; otherwise, it is red. This also handles the exact transition time correctly.

## Complexity Analysis

- **Time Complexity:** `O(1)`.
- **Space Complexity:** `O(1)`.

## Solution (C)

See [`solution.c`](solution.c).
