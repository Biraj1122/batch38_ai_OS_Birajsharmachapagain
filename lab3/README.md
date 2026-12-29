# Lab 3 — Process lifetime and exit status

Observe a sleeping process and use the shell to check how a program ended.

| Source | What the program does |
| --- | --- |
| [lab3_1.c](lab3_1.c) | Waits about 30 seconds between its start and finish messages. |
| [lab3_2.c](lab3_2.c) | Prints its PID and parent PID, then sleeps for 20 seconds. |
| [lab3_3.c](lab3_3.c) | Returns 0 for a positive integer and 1 for zero or a negative integer. |
| [lab3_4.c](lab3_4.c) | Greets the user by name. Enter one word of at most 49 bytes. |
| [lab3_5.c](lab3_5.c) | Prints its PID. Choosing 1 waits five seconds and returns 0. Other integer choices return 1. |

## Run from `lab3/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
for src in lab3_*.c
do
    gcc -Wall "$src" -o "build/${src%.c}"
done
./build/lab3_2 &
pid=$!
ps -o pid,ppid,state,comm -p "$pid"
wait "$pid"
echo 7 | ./build/lab3_3
echo $?
echo 0 | ./build/lab3_3
echo $?
echo Biraj | ./build/lab3_4
echo 1 | ./build/lab3_5
./build/lab3_1
```

## What to look for

The background process appears in `ps` while it sleeps. The two `echo $?` commands print `0` and `1` respectively. Check the status immediately because each new command updates it.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/Lab%203.pdf)
