# Deadlocks and Concurrency Mitigation

[Back to the lab guide](../README.md)

Both accounts start with 1000. Thread 1 transfers 100 from A to B. Thread 2 transfers 200 from B to A. The two programs use different rules for acquiring the account locks.

Run the commands from the `dead_lock` folder in Ubuntu.

## Scenario 3 – Circular wait in [deadlock.c](deadlock.c)

Thread 1 locks A first. Thread 2 locks B first. Each thread pauses for one millisecond before asking for the other lock.

```bash
gcc deadlock.c -o deadlock -pthread
./deadlock
```

### Observed output

```text
Thread 2: Locked B, waiting for A...
Thread 1: Locked A, waiting for B...
```

Each thread held the lock the other needed. Neither reached its unlock statements, so I stopped the program with Ctrl+C. The timing can vary between runs.

## Scenario 4 – Lock ordering in [lock_ordering.c](lock_ordering.c)

Both threads acquire A before B, even when the transfer starts from B. A thread waiting for A holds no lock, so the other thread can finish.

```bash
gcc lock_ordering.c -o lock_ordering -pthread
./lock_ordering
```

### Observed output

```text
Thread 1: Transferred 100 A -> B.
Thread 2: Transferred 200 B -> A.
Final -> A: 1100, B: 900
```

## Discussion questions

**1. Why can removing `usleep(1000)` hide the deadlock?**

One thread may acquire both locks before the other starts. The scheduler can still pause either thread after it takes its first lock, so the opposite lock orders can still cause deadlock.

**2. Which Coffman condition does lock ordering break?**

It breaks circular wait. Neither thread can hold B while waiting for A.

**3. Which condition does the trylock strategy break, and how can livelock occur?**

The strategy breaks hold and wait when a thread releases its first lock after `pthread_mutex_trylock()` fails to acquire the second. If both threads retry at the same time, they may keep acquiring and releasing locks without completing a transfer. This is livelock. Random delays reduce the chance of repeated collisions.

## Final result

The first program stopped before either transfer completed. The second completed both transfers and preserved the total balance of 2000 across the two accounts.

## Learning outcomes

I learned how to trace a circular wait by identifying which lock each thread holds and which one it needs. I also learned why changing the delay can hide a deadlock and how a consistent lock order prevents it in this example.
