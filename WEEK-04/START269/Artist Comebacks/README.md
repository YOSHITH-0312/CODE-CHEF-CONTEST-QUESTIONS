# Artist Comebacks

## Problem

Count positions where the current artist differs from the immediately previous artist but has appeared earlier in the listening sequence.

## Approach

For each position from the second song onward, first check that its artist differs from the previous song. Then search the earlier positions for the same artist. Count the position once if such an earlier occurrence exists.

## Complexity

O(N^2) time and O(N) space.

## Language

C
