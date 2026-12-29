# Lab 2 — Compiling C programs

Follow a C file from preprocessing to execution, then try a program that reads an integer.

| Source | What the program does |
| --- | --- |
| [file1.c](file1.c) | Prints a fixed message. |
| [test.c](test.c) | Reads an integer with `scanf` and echoes it. |
| [hi.c](hi.c) | Contains only a misspelled include directive. It has no `main` function and cannot be built as a program. |

## Run from `lab2/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -E file1.c -o build/file1.i
gcc -S build/file1.i -o build/file1.s
gcc -c build/file1.s -o build/file1.o
gcc build/file1.o -o build/file1
./build/file1
echo
gcc -Wall test.c -o build/test
echo 25 | ./build/test
echo
```

## What to look for

The `.i` file contains preprocessed C, the `.s` file contains assembly, and the `.o` file contains object code. Linking produces the executable. With the sample input, the second program prints `you entered: 25` after its prompt.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/Batch%2038_A.I_250125%28Biraj%20Sharma%29%20Lab%202.pdf)
