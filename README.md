# 🧮 C++ OOP Calculator

A clean, state-aware **Calculator** implementation in C++ designed to demonstrate core Object-Oriented Programming (OOP) principles, encapsulation, and safe state management.

## ✨ Features

- **Basic Arithmetic Operations:** Supports Addition, Subtraction, Multiplication, and Division.
- **State Rollback (Undo):** Includes a `cancelLastOperation()` method to revert the calculator back to its previous result.
- **Zero-Division Protection:** Safely validates divisors before execution to prevent runtime errors or undefined behavior.
- **Operation Tracking:** Tracks the last executed operation and operand for clear console reporting.
- **Const-Correctness:** Enforces read-only safety on getter and print methods.

## 🛠️ Concepts Applied

- **Encapsulation:** Internal state variables (`result`, `previousResult`, `lastNumber`, `lastOperation`) are kept `private` and accessed strictly through public methods.
- **Clean Code Practices:** Meaningful naming conventions, modular helper methods (`isZero`), and structured output.

## 🚀 How to Run

1. Clone the repository:
   ```bash
   git clone [https://github.com/YOUR-USERNAME/CPP-OOP-Calculator.git](https://github.com/YOUR-USERNAME/CPP-OOP-Calculator.git)
