# Functions and process creation

Compare an ordinary function call with a call to `fork()`.

| Source | What the program does |
| --- | --- |
| [one.c](one.c) | Prints the PID before and after creating a child. |
| [two.c](two.c) | Calls the same greeting function twice. |
| [three.c](three.c) | Adds and subtracts 15 and 10, producing 25 and 5. |
| [four1.c](four1.c) | Calls `fork()` twice without printing anything. |
| [four2.c](four2.c) | Changes a variable in the child while the parent waits. |

## Run from `function/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra one.c -o build/one
./build/one
gcc -Wall -Wextra two.c -o build/two
./build/two
gcc -Wall -Wextra three.c -o build/three
./build/three
gcc -Wall -Wextra four1.c -o build/four1
./build/four1
gcc -Wall -Wextra four2.c -o build/four2
./build/four2
```

## What to look for

If both rounds of forking succeed in `four1.c`, four processes reach the end of the program, including the original. In `four2.c`, the child prints 200 and the parent prints 100. Each process has its own copy of the variable.

[All labs](../README.md)
