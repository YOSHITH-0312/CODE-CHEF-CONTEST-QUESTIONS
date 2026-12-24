# Shooting Streak

**Contest:** start270 | **Week:** 5 | **Language:** C

## Problem
Chef takes `N` shots, represented by a binary string `S`. `1` means a hit and `0` means a miss. A hit adds 2 points if the previous shot was also a hit; otherwise, it adds 1 point. A miss adds 0 points. Find the final score.

## Input
- `T`: number of test cases.
- For each test case: `N`, followed by binary string `S`.

## Output
Print the final score for each test case.

## Approach
Traverse the string. For each `1`, add 2 if the previous character is also `1`; otherwise add 1. The index check safely handles the first shot.

## Complexity
- **Time:** `O(N)` per test case.
- **Extra space:** `O(1)`.

## Solution
See [`solution.c`](solution.c).
