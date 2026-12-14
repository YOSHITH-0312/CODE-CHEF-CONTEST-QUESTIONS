# Fair Chocolates

## Problem

Chef has three boxes of chocolates containing `A`, `B`, and `C` chocolates. Chef wants to give all three boxes to two children so that both children receive the same total number of chocolates.

Each box must be given whole to exactly one child. A box cannot be split, and a child may receive more than one box.

Determine whether this is possible.

## Input Format

A single line containing three space-separated integers `A`, `B`, and `C`.

## Output Format

Print `YES` if the boxes can be distributed so that both children receive the same number of chocolates. Otherwise, print `NO`.

The output may be uppercase or lowercase.

## Constraints

- `1 ≤ A, B, C ≤ 100`

## Approach

Since there are exactly three boxes and two children, one child must receive exactly one box while the other receives the remaining two boxes.

Check the three possible partitions:

- `A + B = C`
- `A + C = B`
- `B + C = A`

If any condition is true, print `YES`; otherwise, print `NO`.

## Complexity Analysis

- **Time Complexity:** `O(1)` — only three arithmetic comparisons are performed.
- **Auxiliary Space Complexity:** `O(1)` — only three input variables are used.

## Language

C

## Solution

See [`solution.c`](solution.c).
