# Lab 4 — Data types and memory layout

Compare the size of a value with the address at which the program stores it.

| Source | What the program does |
| --- | --- |
| [data.c](data.c) | Lists the sizes of C types in bytes using `sizeof`. |
| [data2.c](data2.c) | Prints addresses for initialized and uninitialized globals, a local variable and dynamically allocated memory. |

## Run from `lab4/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra data.c -o build/data
./build/data
gcc -Wall -Wextra data2.c -o build/data2
./build/data2
```

## What to look for

The initialized global starts at 150, the uninitialized global at 0, the local integer at 30 and the allocated integer at 500. The program prints their addresses. The gap between the stack and heap addresses measures virtual address distance and tells us little about actual memory usage.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/Lab%204%20%281%29.pdf) · [Data types Q&A](OS_data_types_Q%26A.pdf)
