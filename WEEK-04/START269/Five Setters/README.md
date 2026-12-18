# Five Setters

## Problem

A player wins N matches, each lasting 3, 4, or 5 sets. Given the total number of sets S, find the minimum number of matches that lasted 5 sets.

## Approach

To minimize the number of 5-set matches, make every match last at most 4 sets whenever possible. This accounts for 4N sets. Any sets beyond 4N must come from 5-set matches, so the answer is max(0, S - 4N).

## Complexity

O(1) time and O(1) space.

## Language

C
