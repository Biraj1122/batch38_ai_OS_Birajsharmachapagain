# Race conditions in shared data

Observe what can happen when multiple threads update the same data without synchronization.

| Source | What the program does |
| --- | --- |
| [race_bank.c](race_bank.c) | Starts at 1,000. One thread adds 10 and another subtracts 10, each 100,000 times. |
| [race_log.c](race_log.c) | Starts three writers that each attempt to add five characters to a shared log. A short delay separates reading the index from writing. |

## Run from `Racebank/`

Use Bash with GCC on Linux or WSL.

```bash
mkdir -p build
gcc -Wall -pthread race_bank.c -o build/race_bank
gcc -Wall -pthread race_log.c -o build/race_log
for run in 1 2 3
do
    ./build/race_bank
    ./build/race_log
done
```

## What to look for

With synchronized updates, the balance would end at 1,000 and the log would contain 15 characters, five per writer. These programs have data races, which cause undefined behavior in C. Even a run that matches those values does not establish correctness. `volatile` does not make updates atomic, and joining threads only waits for completion.

[All labs](../README.md) · [Lab report](../Lab%20works%20Pdf/BirajShrama_Race-conditions_22nd-Dec.pdf)
