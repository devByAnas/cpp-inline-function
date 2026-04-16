# Inline Square Function — C++

A minimal C++ example demonstrating the use of `inline` functions for simple arithmetic operations.

## Overview

This program defines an inline function `square()` that computes the square of an integer. It showcases how the `inline` keyword hints to the compiler to substitute the function call directly with the function body, potentially improving performance by eliminating function call overhead.

## Code Summary

```cpp
#include <iostream>
using namespace std;

inline int square(int x)
{
    return x * x;
}

int main()
{
    int result = square(5); // Compiler may expand to: int result = 5 * 5;
    cout << result << endl; // Output: 25
    return 0;
}
```

## How It Works

1. **`inline int square(int x)`** — Declares an inline function that takes an integer `x` and returns `x * x`.
2. **Compiler Expansion** — Instead of generating a regular function call, the compiler *may* replace `square(5)` with `5 * 5` directly at the call site.
3. **Output** — The result `25` is printed to standard output.

## Inline Functions in C++

| Feature | Details |
|---|---|
| Keyword | `inline` |
| Purpose | Suggests call-site substitution to avoid function call overhead |
| Best For | Small, frequently called functions |
| Compiler Behavior | The `inline` hint may be ignored by the compiler |
| Header Usage | Commonly defined in `.h` / `.hpp` files to allow multiple definitions |

> **Note:** `inline` is a *hint*, not a command. Modern compilers perform their own inlining optimizations regardless of the keyword.

## Requirements

- C++11 or later
- Any standard C++ compiler (g++, clang++, MSVC)

## Build & Run

```bash
# Compile
g++ -o square main.cpp

# Run
./square
```

## Expected Output

```
25
```
---

## 👨‍💻 Author
> devByAnas