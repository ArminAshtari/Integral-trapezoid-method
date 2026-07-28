# Calculus & Trapezoidal Integration

A small C++ project for practicing calculus concepts and numerical integration.

This project was created as part of my C++ and Electrical Engineering learning journey.

The program implements basic differentiation and numerical integration using the trapezoidal rule. It was built to practice translating mathematical concepts and numerical methods into working C++ programs.

## Features

The program can:

- Calculate the derivative of f(x)
- Evaluate the derivative at a specific value of x
- Approximate an integral using the trapezoidal rule
- Change the number of subdivisions used for the numerical approximation

## Mathematics

### Differentiation

For the function:

**f(x) = ax² + bx + c**

The derivative is:

**f'(x) = 2ax + b**

### Trapezoidal Rule

The program approximates an integral by dividing the interval into smaller sections and treating each section as a trapezoid.

The trapezoidal rule is:

**∫ₐᵇ f(x) dx ≈ Σ [(f(xᵢ) + f(xᵢ₊₁)) / 2] Δx**

In this project, the numerical integration is currently applied to:

**f(x) = x²**

## Accuracy

The program provides three options for the number of subdivisions:

- **1,000** subdivisions
- **10,000** subdivisions
- **100,000** subdivisions

Increasing the number of subdivisions generally improves the approximation.
