# Functional-Calculator
# Scientific Calculator in C

A menu-driven command-line scientific calculator written in C using `<stdio.h>` and `<math.h>`. It supports basic arithmetic, exponentiation, square roots, degree-based trigonometry, and logarithmic functions with input validation.

## Features

- **Arithmetic Operations:** Addition (`+`), Subtraction (`-`), Multiplication (`*`), Division (`/`) with division-by-zero protection.
- **Exponentiation & Roots:** Power (`x^y`) via `pow()` and Square Root (`sqrt`) with negative-input checks.
- **Trigonometry (in Degrees):** Sine (`sin`), Cosine (`cos`), and Tangent (`tan`) with automatic degree-to-radian conversion and checks for undefined odd multiples of 90° (`90°`, `-90°`, `270°`, etc.).
- **Logarithms:** Natural logarithm (`log` / `ln`) and Base-10 logarithm (`log10`) with positive-domain checks.
- **Continuous Menu Loop:** Runs until you select `0` to exit or enter non-numeric input for the menu choice.

## Project Structure

```text
.
├── calculator.c   # Main C source code
└── README.md      # Project documentation
