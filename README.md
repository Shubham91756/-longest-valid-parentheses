# Longest Valid Parentheses

A C++ solution to find the length of the longest contiguous, well-formed parentheses substring.

## Problem statement

Given a string containing only `(` and `)`, return the length of the longest valid (well-formed) parentheses substring.

A valid substring has every opening parenthesis matched by a closing parenthesis in the correct order.

## Approach: Stack of indices

The solution stores character indices in a stack.

1. Push `-1` initially. This is the base index before the current valid segment.
2. For each opening parenthesis `(`, push its index.
3. For each closing parenthesis `)`:
   - Pop the stack to match the most recent unmatched opening parenthesis.
   - If the stack becomes empty, this closing parenthesis is unmatched. Push its index as the new base.
   - Otherwise, calculate the current valid substring length as `i - stack.top()`.
4. Update the maximum length after each matched closing parenthesis.

## Complexity analysis

- **Time:** O(n), because each index is pushed and popped at most once.
- **Space:** O(n), because the stack can store up to n indices.

## Compile and run

Requires a C++11-compatible compiler.

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o solution
./solution
```

Enter a parentheses string and press Enter. The program prints the maximum valid substring length. An empty input line produces `0`.

## Examples

| Input | Output |
|---|---:|
| `(()` | 2 |
| `)()())` | 4 |
| `()()` | 4 |
| `((` | 0 |
| `))))` | 0 |
| `()((()))` | 8 |
| empty string | 0 |

## Repository structure

```text
.
├── main.cpp
├── README.md
└── tests.md
```
