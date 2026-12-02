# Exam Result

## Problem

Chef scored `A`, `B`, and `C` marks in three subjects, each out of 100.

Chef passes only if:
- Each subject score is at least `35`.
- The total of the three scores is at least `120`.

Determine whether Chef passes.

## Approach

1. Read the three subject marks.
2. Check that each mark is at least `35`.
3. Check that the sum of all three marks is at least `120`.
4. Print `PASS` if both conditions are true; otherwise, print `FAIL`.

## Complexity

- **Time:** `O(1)`.
- **Auxiliary space:** `O(1)`.

## Constraints

- `0 <= A, B, C <= 100`

## Compile and run

```bash
gcc solution.c -o solution
./solution
```
