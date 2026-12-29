# Lab 7 — Process control blocks

Model a process table using an array of three C structures.

| Source | What the program does |
| --- | --- |
| [pcb.c](pcb.c) | Stores a PID, state, program counter, four registers and burst time for each simulated process. The printed table omits the registers. |

## Run from `lab_7/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra pcb.c -o build/pcb
./build/pcb
```

## What to look for

| PID | State in this program | Program counter | Burst |
| --- | --- | --- | --- |
| 101 | X — Running | `0x4000` | 50 |
| 102 | R — Ready | `0x5000` | 30 |
| 103 | W — Waiting | `0x6000` | 80 |

The records are fixed examples defined in the source. Running the program again displays the same three rows.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/BirajSharma_Batch-38-A.I_Lab%207_OS.pdf)
