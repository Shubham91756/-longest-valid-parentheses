# Test Cases

Run the program separately for each input. The expected output is shown below.

| # | Input | Expected output | Purpose |
|---:|---|---:|---|
| 1 | `(()` | 2 | Example with an unmatched opening parenthesis |
| 2 | `)()())` | 4 | Valid substring between unmatched closing parentheses |
| 3 | `()()` | 4 | Two adjacent valid pairs |
| 4 | `((` | 0 | Only opening parentheses |
| 5 | `))))` | 0 | Only closing parentheses |
| 6 | `()` | 2 | Smallest valid pair |
| 7 | `()((()))` | 8 | Valid nested sequence |
| 8 | `())(())` | 4 | Valid group after an invalid prefix |
| 9 | Empty line | 0 | Empty input |

## Notes

- Inputs contain only `(` and `)`, as specified in the problem.
- The program uses `getline`, so it accepts an empty line and prints `0`.
