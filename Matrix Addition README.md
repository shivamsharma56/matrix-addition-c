# Matrix Addition Program in C

A command-line C program that reads two square matrices, adds their corresponding elements, and prints the resulting matrix.

## Features

- Accepts matrix orders from 1 to 10.
- Reads matrix values row by row.
- Accepts values separated by spaces or commas.
- Checks the matrix order and reports invalid numeric input.
- Displays the sum as a square matrix.

## Requirements

- A C compiler, such as GCC.
- A terminal or command prompt.

## Build and run

Save the source code as `matrix_addition.c`, or replace that name in the commands below with your source file’s name.

### Windows

```sh
gcc -std=c99 -Wall -Wextra "matrix_addition.c" -o matrix_addition.exe
.\matrix_addition.exe
```

### macOS or Linux

```sh
gcc -std=c99 -Wall -Wextra "matrix_addition.c" -o matrix_addition
./matrix_addition
```

## How to use

1. Enter the matrix order, from 1 to 10.
2. Enter each row of matrix A, then each row of matrix B.
3. Separate values with spaces or commas.
4. The program prints the sum of the two matrices.

For example, a row can be entered as `1 2 3` or `1, 2, 3`. Both matrices use the order entered at the start.

## Input behavior

The program exits with an error message if the order is outside 1–10 or if an expected integer cannot be read.
