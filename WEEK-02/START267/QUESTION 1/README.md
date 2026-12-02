# Hostel Lamps

## Problem

A hostel corridor has `N` lamps, numbered from `1` to `N`, and all lamps are initially off. Students take turns in order from `1` to `N`.

For student `k`:
1. Toggle every lamp whose number is a multiple of `k`.
2. If lamp `k` is on after those toggles, also toggle lamp `k + 1`, if it exists.

For each test case, find the number of lamps that are on after all students have played.

## Approach

Simulate the operations in the order stated:

1. Initialize all lamps as off.
2. For each student `k`, toggle lamps `k`, `2k`, `3k`, and so on, up to `N`.
3. After these toggles, if lamp `k` is on and `k < N`, toggle lamp `k + 1`.
4. Count the lamps that are on after all students have played.

The array uses 1-based indexing to match the lamp numbers.

## Complexity

- **Time:** `O(N log N)` per test case.
- **Auxiliary space:** `O(N)`.

## Constraints

- `1 <= T <= 100`
- `1 <= N <= 100`

## Compile and run

```bash
gcc solution.c -o solution
./solution
```
