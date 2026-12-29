# Lab 8 — POSIX threads

Compare thread creation, waiting for a worker, passing arguments and splitting work across threads.

| Source | What the program does |
| --- | --- |
| [TC_task1.c](TC_task1.c) | Starts a worker and lets `main` return without waiting. |
| [TC_task2.c](TC_task2.c) | Uses `pthread_join` to wait for the worker. |
| [TC_task3.c](TC_task3.c) | Runs five timed iterations in both the worker and main thread. |
| [TC_task4.c](TC_task4.c) | Passes the address of an integer containing 10 to a worker. |
| [TC_task5.c](TC_task5.c) | Increments two counters sequentially, 100 million times each. |
| [TC_task5b.c](TC_task5b.c) | Assigns each counter to a separate thread and joins both workers. |

## Run from `lab_8/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -Wextra -pthread TC_task1.c -o build/TC_task1
./build/TC_task1
gcc -Wall -Wextra -pthread TC_task2.c -o build/TC_task2
./build/TC_task2
gcc -Wall -Wextra -pthread TC_task3.c -o build/TC_task3
./build/TC_task3
gcc -Wall -Wextra -pthread TC_task4.c -o build/TC_task4
./build/TC_task4
gcc -Wall -Wextra -pthread TC_task5.c -o build/TC_task5
./build/TC_task5
gcc -Wall -Wextra -pthread TC_task5b.c -o build/TC_task5b
./build/TC_task5b
```

## What to look for

Task 1 may exit before the worker prints. Task 2 waits for the worker but either message can appear first. Tasks 5 and 5b should both finish with `value=100000010` and `value1=100000100`. Each worker in 5b updates a different integer.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/BirajSharma_lab-8_batch-38-A.I.pdf)
