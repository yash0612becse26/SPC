# SPC – C Programming Practicals

A collection of 36 beginner-to-intermediate C programs (`practical1.c` … `practical36.c`) covering the basics of C: I/O, data types, operators, control flow, loops, functions, storage classes, arrays, structures and strings.

## Folder structure

```
SPC/
├── practical1.c
├── practical2.c
├── ...
└── practical36.c
```

## Requirements

- A C compiler such as **GCC** or **Clang** (any C99-or-later compiler works)
- On Windows: MinGW-w64, or WSL

Check your compiler:

```bash
gcc --version
```

## How to compile and run

```bash
cd SPC
gcc practical1.c -o practical1
./practical1          # on Windows: practical1.exe
```

**Practical 9 uses `<math.h>`**, so link the math library on Linux/macOS:

```bash
gcc practical9.c -o practical9 -lm
```

To compile everything at once:

```bash
for f in practical*.c; do gcc "$f" -o "${f%.c}" -lm; done
```

## Index of programs

| No. | Topic | Description |
|----:|-------|-------------|
| 1 | Hello World | Prints `Hello, World!` |
| 2 | Comments | Single-line and multi-line comments |
| 3 | Constants | `#define` macros and `const` variables |
| 4 | Input / Output | Reads name, age and three marks with `scanf`; prints total and average |
| 5 | Variables | `int`, `float`, `char`, `const` and a global variable |
| 6 | Data types | `sizeof` for each type and basic arithmetic |
| 7 | Operators | Arithmetic, relational, logical, assignment, increment/decrement and bitwise operators |
| 8 | Ternary & type casting | Largest of three numbers; int ↔ float casts |
| 9 | Math formulas | `v = u + at`, `s = ut + ½at²`, and two `sqrt`-based expressions (needs `-lm`) |
| 10 | Decision making | `if / else if` grade calculator plus `switch` remarks |
| 11 | `while` loop | Sum of the first *n* natural numbers |
| 12 | Armstrong number | Checks a 3-digit Armstrong number |
| 13 | Digits & reverse | Counts digits and reverses an integer |
| 14 | Fibonacci (`while`) | Prints *n* terms of the Fibonacci series |
| 15 | `switch` | Vowel/consonant check and positive/negative/zero check |
| 16 | Patterns | Left-aligned and right-aligned star triangles |
| 17 | Nested loops | 6 × 6 multiplication table |
| 18 | Fibonacci (`for`) | First 10 Fibonacci numbers |
| 19 | `for` loop | Sum of even numbers up to *N* |
| 20 | Jump statements | `break`, `continue` and `goto` examples |
| 21 | Functions | Prime numbers in a given range |
| 22 | Functions | Factorial using a function (`long long`) |
| 23 | Functions | Prime number check |
| 24 | Pointers | Swap two numbers using pointers (call by reference) |
| 25 | Storage classes | `auto`, `register`, `extern` and `static` |
| 26 | 1-D arrays | Total, average, highest and lowest of 5 marks |
| 27 | 2-D arrays | Addition of two 2 × 2 matrices |
| 28 | Arrays | Finds and prints duplicate values in an array |
| 29 | 2-D arrays | Matrix multiplication with dimension check |
| 30 | 2-D arrays | Matrix transpose |
| 31 | Structures | Array of `Student` structures (roll, name, marks) |
| 32 | Structures | Adds two distances in feet and inches |
| 33 | Structures | Adds two complex numbers |
| 34 | Structures | Array of `Employee` structures with a salary array |
| 35 | Strings | Menu-driven `strlen`, `strcat`, `strcpy`, `strcmp` |
| 36 | Strings | Reverses a string manually (two-pointer swap) |

## Notes

- Programs read from standard input (`scanf`), so enter values when prompted.
- `scanf("%s")` reads a single word only (no spaces).
- Practical 9 includes comments noting that formulas (iii) and (iv) were interpreted from a scanned question; adjust them if your question differs.
- Practical 35's option 5 (`strrev`) only prints a note, because `strrev()` is not standard C; Practical 36 shows a manual reverse.
- Practical 25 uses `register` and `auto`, which may produce warnings on some newer compilers. This is harmless.

## Author

Add your name, roll number and course details here.
