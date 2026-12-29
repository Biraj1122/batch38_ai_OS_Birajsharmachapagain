# Lab 4.2 — BSS, stack and heap

Inspect three integers while the heap allocation is still valid.

| Source | What the program does |
| --- | --- |
| [code1.c](code1.c) | Prints addresses for a zero-initialized global, a local integer and a dynamically allocated integer, then frees the allocation. |

## Run from `lab4.2/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -g -O0 code1.c -o build/code1
./build/code1
```

## What to look for

With GDB installed, use `gdb ./build/code1`. Enter `start`, then use `next` until the highlighted line is `free(heap_ptr);`. Before executing that line, run `print bss_global_var`, `print stack_local_var` and `print *heap_ptr`. Expect 0, 42 and 99 respectively. Use `continue` to finish.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/lab4.2_OS.pdf)
