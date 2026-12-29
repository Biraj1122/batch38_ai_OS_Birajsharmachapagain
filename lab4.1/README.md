# Lab 4.1 — Code and static data

Locate three objects in a Linux executable and compare their addresses at runtime.

| Source | What the program does |
| --- | --- |
| [code1.c](code1.c) | Prints the addresses of an initialized global, a string literal and the function `check_execution`, then calls the function. |

## Run from `lab4.1/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -g -O0 code1.c -o build/code1
./build/code1
# Optional, with GNU binutils
readelf -SW build/code1 | grep -E '\.(text|rodata|data) '
```

## What to look for

Look for `.data`, `.rodata` and `.text` in the section list. The string address points to the characters of `Text_Segment_Verification`. The pointer variable itself has separate storage. Runtime addresses may move between runs.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/Lab%204.1_OS.pdf)
