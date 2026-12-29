# Operating Systems labs

**Biraj Sharma Chapagain** · Student ID 250125 · Batch 38 AI · Semester 4

These C programs explore how Linux runs a program, organizes memory and coordinates processes and threads. Each folder links its source files to commands and observations for the exercise.

## Lab guide

| Folder | Topic |
| --- | --- |
| [lab2](lab2/README.md) | Compiling C programs |
| [lab2.1](lab2.1/README.md) | Process information and memory |
| [lab3](lab3/README.md) | Process lifetime and exit status |
| [lab4](lab4/README.md) | Data types and memory layout |
| [lab4.1](lab4.1/README.md) | Code and static data |
| [lab4.2](lab4.2/README.md) | BSS, stack and heap |
| [lab5_6](lab5_6/README.md) | Functions and child processes |
| [lab_7](lab_7/README.md) | Process control blocks |
| [lab_8](lab_8/README.md) | POSIX threads |
| [function](function/README.md) | Functions and process creation |
| [ArrayTask](ArrayTask/README.md) | Arrays, strings and structures |
| [Racebank](Racebank/README.md) | Race conditions in shared data |
| [Thread_Synchronization](Thread_Synchronization/README.md) | Thread synchronization using mutexes and semaphores |
| [dead_lock](dead_lock/README.md) | Circular wait and deadlock prevention using lock ordering |

[Browse all lab reports](Lab%20works%20Pdf/README.md)

## Run a first example

Use Linux or Ubuntu under Windows Subsystem for Linux (WSL). On Ubuntu, install the tools with `sudo apt install build-essential git`. GDB and GNU binutils are useful for the optional memory inspection steps.

```bash
git clone https://github.com/Biraj1122/batch38_ai_OS_Birajsharmachapagain.git
cd batch38_ai_OS_Birajsharmachapagain/lab2
mkdir -p build
gcc -Wall -Wextra test.c -o build/test
./build/test
```

Enter `25` at the prompt. The program should print `you entered: 25`.

## Working through the labs

- Run each guide from its own folder.
- Compile each program separately using GCC.
- The thread exercises in `lab_8`, `Racebank` and `Thread_Synchronization` require the `-pthread` flag.
- Compare process IDs, memory addresses and thread execution order across multiple runs.
- Compare the unsynchronized programs in `Racebank` with the synchronized bank account program in `Thread_Synchronization` to understand the effect of mutexes.
