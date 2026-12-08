# Pen Switch

## Problem

A teacher writes `N` integers in order. Odd numbers are written with a green pen and even numbers with a red pen.

A switch from green to red occurs when an odd number is immediately followed by an even number. Switches from red to green are not counted, and choosing the first pen is not considered a switch.

Count the number of green-to-red switches.

## Input

- The first line contains an integer `N`.
- The second line contains `N` space-separated integers `A1, A2, ..., AN`.

## Output

Print one integer: the number of switches from green to red.

## Constraints

- `1 ≤ N ≤ 10^5`
- `1 ≤ Ai ≤ 10^9`

## Approach

Read the numbers in sequence and keep track of the parity of the previous number. Whenever the previous number is odd and the current number is even, increment the answer. The first number does not create a switch because there is no previous pen choice.

## Complexity

- **Time:** `O(N)` — each number is processed once.
- **Auxiliary space:** `O(1)` — only the previous number's parity and the counter are stored.

## Compile and Run

```bash
gcc solution.c -o solution
./solution
```
