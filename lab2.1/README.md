# Lab 2.1 — Process information and memory

Connect a running program to its parent process and inspect where its variables are stored.

| Source | What the program does |
| --- | --- |
| [task1.c](task1.c) | Displays the process ID, parent process ID and local time. |
| [data.c](data.c) | Lists the sizes of C types in bytes using `sizeof`. |
| [data2.c](data2.c) | Prints addresses for initialized and uninitialized globals, a local variable and dynamically allocated memory. |

## Run from `lab2.1/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra task1.c -o build/task1
./build/task1
gcc -Wall -Wextra data.c -o build/data
./build/data
gcc -Wall -Wextra data2.c -o build/data2
./build/data2
```

## What to look for

Run `./build/task1` twice in the same shell. The two processes usually have different PIDs and the same parent PID. Compare the addresses from `data2` separately, since each process has its own virtual address space.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/Lab%202.1.pdf)
