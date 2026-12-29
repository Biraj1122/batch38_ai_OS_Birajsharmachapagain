# Arrays, strings and structures

Use array indices and pointer arithmetic to access values, then group related fields in student records.

| Source | What the program does |
| --- | --- |
| [task1.c](task1.c) | Reads the first, third and last scores (88, 79 and 84). |
| [task1b.c](task1b.c) | Writes 99 to index 0 and reads 30 from index 2. |
| [task1c.c](task1c.c) | Compares array indexing with pointer arithmetic. |
| [2darray.c](2darray.c) | Reads 202 from `matrix[1][1]` and sets `matrix[0][2]` to 999. |
| [string.c](string.c) | Prints Man using individual characters and a string literal. |
| [struct.c](struct.c) | Stores words in a two-dimensional character array and reads the fourth letter of Computer. |
| [struct2.c](struct2.c) | Compares the sizes of a student record and its individual fields. |
| [struct2updt.c](struct2updt.c) | Prints names, IDs and grades for three students. |

## Run from `ArrayTask/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra task1.c -o build/task1
./build/task1
gcc -Wall -Wextra task1b.c -o build/task1b
./build/task1b
gcc -Wall -Wextra task1c.c -o build/task1c
./build/task1c
gcc -Wall -Wextra 2darray.c -o build/2darray
./build/2darray
gcc -Wall -Wextra string.c -o build/string
./build/string
gcc -Wall -Wextra struct.c -o build/struct
./build/struct
gcc -Wall -Wextra struct2.c -o build/struct2
./build/struct2
gcc -Wall -Wextra struct2updt.c -o build/struct2updt
./build/struct2updt
```

## What to look for

In `task1c.c`, `arr[1]` and `*(arr + 1)` both give 2. In `struct2.c`, the compiler may add padding to align records in memory, so the structure can occupy more bytes than its two fields combined.

[All labs](../README.md) · [Array task report](BirajSharma_ArrayTask_Batch-38-A.I_14th-Dec.pdf)
