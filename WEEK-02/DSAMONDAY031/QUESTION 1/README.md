# Ferris Wheel Rides

## Problem

Chef wants to take `X` rides on a Ferris wheel. Each ride costs `P` coins. If Chef takes **5 or more rides**, one ride is free. Chef has `M` coins.

Determine whether Chef can afford all `X` rides. Print `YES` if he can, otherwise print `NO`.

## Approach

1. If `X` is at least `5`, Chef pays for `X - 1` rides because one ride is free.
2. Otherwise, Chef pays for all `X` rides.
3. Multiply the number of paid rides by `P` to calculate the total cost.
4. Print `YES` if `M` is at least the total cost; otherwise, print `NO`.

## Complexity

- **Time:** `O(1)`.
- **Auxiliary space:** `O(1)`.

## Sample

**Input**
```text
3 10 30
```

**Output**
```text
YES
```

**Explanation:** Since Chef takes fewer than 5 rides, no ride is free. The total cost is `3 * 10 = 30` coins, which Chef can afford.

## Compile and run

```bash
gcc solution.c -o solution
./solution
```
