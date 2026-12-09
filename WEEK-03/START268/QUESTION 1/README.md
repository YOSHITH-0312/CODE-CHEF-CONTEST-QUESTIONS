# Museum Tickets

## Problem Statement

Chef wants to visit the same museum on each of the next `N` days.

The museum sells tickets every day. A ticket bought on day `i` costs `A[i]` and can be used on day `i` or on any later day. Each ticket can be used for only one visit, and Chef can buy any number of tickets on any day.

Find the minimum total amount Chef has to pay to visit the museum on all `N` days.

## Input Format

- The first line contains an integer `T`, the number of test cases.
- Each test case consists of:
  - An integer `N`, the number of days.
  - `N` space-separated integers `A[1], A[2], ..., A[N]`, the ticket prices for each day.

## Output Format

For each test case, print the minimum total amount Chef has to pay on a new line.

## Constraints

- `1 ≤ T ≤ 100`
- `2 ≤ N ≤ 100`
- `1 ≤ A[i] ≤ 100`

## Approach

Maintain the minimum ticket price seen so far. For each day, update this minimum if the current day's price is lower, then add the minimum price to the answer. A ticket bought earlier can be used on the current day, so the cheapest price available up to that day is the optimal cost for that visit.

## Complexity Analysis

- **Time Complexity:** `O(N)` per test case, as the prices are traversed once.
- **Space Complexity:** `O(N)` for storing the input prices.

## Solution (C)

See [`solution.c`](solution.c).
