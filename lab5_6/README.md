# Labs 5 and 6 — Functions and child processes

Lab 5 compares four ways to pass data into and out of functions. Lab 6 assigns three additions to separate child processes.

| Source | What the program does |
| --- | --- |
| [lab5a.c](lab5a.c) | Calls a function with no arguments and no return value. |
| [lab5b.c](lab5b.c) | Returns the fixed integer 42 to the caller. |
| [lab5c.c](lab5c.c) | Takes two arguments and prints their sum inside the function. |
| [lab5d.c](lab5d.c) | Returns the sum to `main` for printing. |
| [lab6a.c](lab6a.c) | Uses `fork()` to create three children and calls `wait(NULL)` three times. |

## Run from `lab5_6/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra lab5a.c -o build/lab5a
./build/lab5a
gcc -Wall -Wextra lab5b.c -o build/lab5b
./build/lab5b
gcc -Wall -Wextra lab5c.c -o build/lab5c
./build/lab5c
gcc -Wall -Wextra lab5d.c -o build/lab5d
./build/lab5d
gcc -Wall -Wextra lab6a.c -o build/lab6a
./build/lab6a
```

## What to look for

Both addition functions calculate 5 + 3. In Lab 6, the children calculate 10 + 5, 50 + 25 and 100 + 200. Their results (15, 75 and 300) can appear in any order. On a successful run, the parent finishes last.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/Biraj-Sharma_Lab%205%20%26%206%20Task_Batch-38-A.I.pdf)
