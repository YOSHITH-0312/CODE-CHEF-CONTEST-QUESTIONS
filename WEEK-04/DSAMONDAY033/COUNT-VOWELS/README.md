# Count Vowels

## Problem

You are given a string `S` of length `N`, consisting of lowercase English letters. Find the number of vowels in `S`.

The vowels are `a`, `e`, `i`, `o`, and `u`. Each occurrence is counted separately.

## Input Format

- The first line contains an integer `N`, the length of the string.
- The second line contains the string `S`.

## Output Format

Print a single integer representing the number of vowels in `S`.

## Constraints

- `1 ≤ N ≤ 100`
- `S` consists only of lowercase English letters.

## Approach

Traverse the string once. For each character, check whether it is one of the five lowercase vowels. If it is, increment the counter. Print the counter after the traversal.

## Complexity Analysis

- **Time Complexity:** `O(N)` — each character is checked once.
- **Auxiliary Space Complexity:** `O(1)` — only a counter and loop variable are used (excluding the input string).

## Language

C

## Solution

See [`solution.c`](solution.c).
