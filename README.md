# Advanced C Calculator

#### CS50x Final Project

**Author:** Abnet Mekonen  
**Course:** CS50's Introduction to Computer Science  
**Language:** C  
**Project:** Advanced C Calculator

## Description

Advanced C Calculator is a command-line calculator developed in the C programming language as my CS50x Final Project.

The purpose of this project is to build a useful calculator while applying programming concepts learned throughout CS50, including functions, loops, conditional statements, arrays, input validation, and mathematical operations.

Unlike a simple calculator that performs only one calculation and exits, this application provides an interactive menu that allows users to perform multiple calculations without restarting the program.

The application supports decimal numbers, making it possible to perform calculations with values such as `12.5` and `3.75`.

## Features

The calculator includes the following features:

1. **Addition:** Adds two numbers.
2. **Subtraction:** Subtracts the second number from the first.
3. **Multiplication:** Multiplies two numbers.
4. **Division:** Divides two numbers and prevents division by zero.
5. **Modulus:** Calculates the remainder using `fmod()`.
6. **Power:** Calculates the power of a number using `pow()`.
7. **Square Root:** Calculates the square root of a number using `sqrt()`.
8. **Calculation History:** Stores and displays previous calculations during the current program session.
9. **Input Validation:** Handles invalid numeric input and invalid menu selections.
10. **Interactive Menu:** Allows users to perform multiple operations until they choose to exit.

## Technologies Used

- C Programming Language
- Standard Input/Output Library (`stdio.h`)
- Standard Library (`stdlib.h`)
- Mathematics Library (`math.h`)
- GCC Compiler

## Project Structure

```text
calculator/
├── main.c
└── README.md
```

### File Description

- `main.c`: Contains the complete calculator application, including the main menu, mathematical functions, input validation, and calculation history.
- `README.md`: Provides project information, features, and instructions for compiling and running the application.

## How to Compile and Run

Make sure GCC is installed on your computer.

### 1. Clone the repository

```bash
git clone https://github.com/Abnet32/calculator.git
```

### 2. Enter the project directory

```bash
cd calculator
```

### 3. Compile the program

```bash
gcc main.c -o calculator -lm
```

The `-lm` option links the mathematics library required for operations such as power, square root, and modulus.

### 4. Run the application

```bash
./calculator
```

## Example Usage

```text
====================================
       ADVANCED C CALCULATOR
====================================

1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
6. Power
7. Square Root
9. View Calculation History
0. Exit

Enter your choice: 1

Enter the first number: 25
Enter the second number: 15

Result: 25.00 + 15.00 = 40.00
```

## Concepts Demonstrated

Through this project, I applied several fundamental programming concepts:

- Functions to organize mathematical operations.
- `while` loops to keep the calculator running.
- `switch` statements to handle menu selections.
- Arrays to store calculation history.
- Pointers and character arrays for handling operation names and history strings.
- Conditional statements to handle errors and validate input.
- File-independent memory management using fixed-size arrays.
- Mathematical functions from the C standard mathematics library.

## Limitations

- Calculation history is stored in memory and is cleared when the program exits.
- The calculator supports basic scientific operations but does not evaluate complex mathematical expressions.
- The history has a maximum capacity of 100 calculations.

## Acknowledgment

This project was developed as part of CS50x: Introduction to Computer Science. AI assistance was used during development for guidance and code suggestions. I reviewed and tested the implementation as part of my learning process.

## Conclusion

Building this calculator helped me strengthen my understanding of C programming and practice combining multiple programming concepts into one working application. It also gave me experience handling user input, organizing code with functions, and implementing mathematical operations.

**Thank you for using Advanced C Calculator!**