# Two Coupons

**Contest:** start270 | **Week:** 5 | **Language:** C

## Problem
Chef has a bill of `X` rupees and two coupons: a 10% discount and a flat discount of `Y` rupees. Each coupon can be used once, in either order. Find the minimum amount to pay.

## Input
Two space-separated integers: `X` and `Y`.

## Output
Print the minimum amount Chef must pay.

## Approach
Compare both orders:
1. Percentage discount, then flat discount: `0.9X - Y`.
2. Flat discount, then percentage discount: `0.9(X - Y)`.

Since `Y` is positive, the first order gives the smaller amount. As `X` is divisible by 10, calculate it exactly with integer arithmetic: `(X / 10) * 9 - Y`.

## Complexity
- **Time:** `O(1)`.
- **Extra space:** `O(1)`.

## Solution
See [`solution.c`](solution.c).
