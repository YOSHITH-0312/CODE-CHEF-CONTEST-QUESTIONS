# Fixed Vowel Permutations

## Problem

You are given a string `S` containing uppercase English letters. Keep every vowel (`A`, `E`, `I`, `O`, `U`) in its original position and rearrange the consonants among the remaining positions.

Each consonant occurrence is considered distinct, even when two or more consonants have the same letter. Find the number of possible arrangements.

## Approach

1. Count the consonant positions in the string.
2. The vowels cannot move, so only the consonants can be rearranged.
3. If there are `k` consonant occurrences, the number of arrangements is `k!`.
4. Calculate the factorial and print the result.

## Complexity

- **Time:** `O(n)`, where `n` is the length of the string.
- **Auxiliary space:** `O(1)`.

The constraint `1 <= |S| <= 12` ensures that the result fits in a `long long`.

## Sample

**Input**
```text
ABC
```

**Output**
```text
2
```

**Explanation:** `A` stays in the first position. The consonants `B` and `C` can be arranged in `2! = 2` ways.

## Compile and run

```bash
gcc solution.c -o solution
./solution
```
