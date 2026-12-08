# Cheaper Plan

## Problem

Chef needs `G` GB of mobile data and can choose between two plans:

- **Plan A:** Pay a fixed `F` coins for any amount of data.
- **Plan B:** Pay `C` coins for each GB used.

Determine which plan costs less.

## Input

A single line containing three space-separated integers `F`, `C`, and `G`.

## Output

Print:
- `A` if Plan A is cheaper.
- `B` if Plan B is cheaper.
- `EQUAL` if both plans cost the same.

The output may be in uppercase or lowercase.

## Constraints

- `1 ≤ F ≤ 10000`
- `1 ≤ C ≤ 100`
- `1 ≤ G ≤ 100`

## Approach

Calculate the total cost of Plan B as `C × G` and compare it with the fixed cost `F` of Plan A:

- If `F < C × G`, print `A`.
- If `F > C × G`, print `B`.
- Otherwise, print `EQUAL`.

## Complexity

- **Time:** `O(1)` — a fixed number of arithmetic and comparison operations.
- **Auxiliary space:** `O(1)` — only a few variables are used.

## Compile and Run

```bash
gcc solution.c -o solution
./solution
```
