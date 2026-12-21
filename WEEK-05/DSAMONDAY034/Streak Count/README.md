# Streak Count

**Contest:** Dsamonday034  
**Week:** 5  
**Language:** C

## Problem

Tara and Neel read pages over `N` consecutive days. A reading streak is a consecutive sequence of days on which a person reads at least one page. A day with zero pages ends the streak.

For each test case, determine whose maximum reading streak is longer.

## Input

- The first line contains `T`, the number of test cases.
- For each test case:
  - An integer `N`, the number of days.
  - `N` integers representing the pages Tara read each day.
  - `N` integers representing the pages Neel read each day.

## Output

Print `TARA` if Tara's maximum streak is longer, `NEEL` if Neel's is longer, or `DRAW` if both are equal.

## Approach

Track each person's current consecutive reading streak and maximum streak. Increase the current streak when the number of pages is nonzero; otherwise, reset it to zero. Compare the maximum streaks after processing all days.

## Complexity

- **Time:** `O(N)` per test case.
- **Space:** `O(N)` for the two input arrays.

## Solution

See [`solution.c`](solution.c).
