# Longest Valid Parentheses (LeetCode 32)

## Description
This project implements the **Longest Valid Parentheses** problem using a **stack-based approach** in C++.

Given a string containing only `'('` and `')'`, the program finds the length of the longest contiguous substring that forms a valid parentheses sequence.

---

## Input Format

1. Enter the number of test cases.
2. For each test case, enter a string consisting only of:
   - `'('`
   - `')'`

### Example Input

```
3
(()())
((()
)()())
```

---

## Output Format

For each test case, the program prints the length of the longest valid parentheses substring.

### Example Output

```
Length of longest valid parentheses substring = 6
Length of longest valid parentheses substring = 2
Length of longest valid parentheses substring = 4
```

---

## Valid Test Cases

The input string should satisfy the following conditions:

- Contains only `'('` and `')'`
- May be empty.
- Can have unmatched parentheses.
- Each test case is processed independently.

Examples of valid inputs:

```
()
(()())
((()))
())(
((()
)((()))
```

---

## Algorithm

The solution uses a stack of indices.

1. Push `-1` initially to handle edge cases.
2. Traverse the string from left to right.
3. If the current character is `'('`, push its index.
4. Otherwise:
   - Pop the top element.
   - If the stack becomes empty, push the current index.
   - Otherwise, calculate the current valid substring length as:
     ```
     current_length = current_index - stack.top()
     ```
   - Update the maximum length.

---

## Time Complexity

- Each character is pushed onto the stack at most once.
- Each character is popped from the stack at most once.

Therefore,

**Time Complexity:** **O(n)**

where **n** is the length of the input string.

---

## Space Complexity

In the worst case (all opening parentheses), every index is stored in the stack.

**Space Complexity:** **O(n)**

---

## Compilation

Using g++:

```bash
g++ main.cpp -o main
```

Run:

```bash
./main
```

---

## Sample Run

```
Enter number of test cases: 2
Enter parentheses string: (()())
Length of longest valid parentheses substring = 6

Enter parentheses string: ((()
Length of longest valid parentheses substring = 2
```

---

## Author

Implementation of LeetCode 32 – Longest Valid Parentheses using the Stack approach in C++.
