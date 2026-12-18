# Anonymous Badges

## Problem

Given badge values, maximize the number of people whose badge value is shared by at least one other person after changing at most one badge.

## Approach

Count the frequency of each badge value. Every person in a group of size at least two is already anonymous. If there is at least one singleton group, changing one singleton badge can make one more person anonymous; if there are at least two singleton groups, changing one to match another makes two people anonymous. The implementation below follows the same frequency-counting idea.

## Complexity

O(N + V) time and O(V) space, where V is the value range (at most 100).

## Language

C
