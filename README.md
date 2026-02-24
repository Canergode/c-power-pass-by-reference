# C Power Function (Pass-by-Reference)

This project showcases the use of pointers and memory manipulation in C programming.

## Overview
Instead of returning a value, the `calculate_power_ref` function receives a pointer (memory address) to a variable. It updates the value at that specific address directly. This method is highly efficient for returning multiple values or managing large data structures in memory-constrained environments.

## Technical Concepts
- **Pointers:** Using `int *result_ptr` to accept a memory address.
- **Dereferencing:** Using the `*` operator to update the value at the pointer's address.
- **Address-of Operator:** Using `&result` in `main()` to pass the target variable's address.
