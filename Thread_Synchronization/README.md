# Thread Synchronization and Shared Memory Hazards

**Student:** Biraj Sharma Chapagain  
**Student ID:** 250125  
**Batch:** 38 AI  
**Module:** ST5004CEM Operating Systems and Security

## Objective

To understand thread synchronization and implement mutexes
and semaphores to prevent race conditions and manage shared
resources in a multithreaded environment.

## Files

| Filename | Description |
|----------|-------------|
| mutex_bank.c | Bank account synchronization using a mutex |
| semaphore_db.c | Database connection management using a semaphore |

The previous race condition programs are available in the
[Racebank](../Racebank/) folder.

## Environment

- Ubuntu Linux (VirtualBox)
- GCC 15.2.0
- C Programming Language
- POSIX Threads (pthread)

## Scenario 1 – Mutex Synchronization

Two threads perform deposit and withdrawal operations on a
shared bank account. A mutex protects the critical section
to prevent simultaneous modification of the balance.

### Compilation and Execution

```bash
gcc mutex_bank.c -o mutex_bank -pthread
./mutex_bank
```

### Output

```text
Final Bank Balance: 1000
Final Bank Balance: 1000
Final Bank Balance: 1000
Final Bank Balance: 1000
Final Bank Balance: 1000
```

### Observation

The final balance remained 1000 throughout all five
executions. The mutex prevented overlapping updates
and maintained data consistency.

## Scenario 2 – Resource Limiting with Semaphores

Five threads attempt to access a simulated database
with a maximum of three simultaneous connections.
Each thread holds its connection for two seconds.

### Compilation and Execution

```bash
gcc semaphore_db.c -o semaphore_db -pthread
time ./semaphore_db
```

### Output

```text
Thread 1 acquired DB connection.
Thread 2 acquired DB connection.
Thread 3 acquired DB connection.
Thread 2 releasing DB connection.
Thread 1 releasing DB connection.
Thread 5 acquired DB connection.
Thread 4 acquired DB connection.
Thread 3 releasing DB connection.
Thread 4 releasing DB connection.
Thread 5 releasing DB connection.

real    0m4.004s
user    0m0.000s
sys     0m0.004s
```

### Observation

The semaphore restricted database access to three
simultaneous connections. The remaining threads waited
until connections became available. The total execution
time was 4.004 seconds.

## Discussion Questions

### 1. What happens if a thread terminates while holding a mutex?

Other threads waiting for an ordinary non-robust mutex
may remain blocked indefinitely because the owner can
no longer release it. This creates a deadlock-like situation.

### 2. How does a mutex affect parallelism and CPU utilization?

A mutex reduces parallelism within the critical section
by allowing only one thread to enter at a time. Frequent
competition for the same lock may reduce CPU utilization.
However, it ensures consistent updates to shared data.

### 3. What is the difference between a mutex and a semaphore?

A mutex provides exclusive access to a shared resource,
while a counting semaphore allows multiple threads to
access resources according to the available permits.

Replacing the semaphore with a mutex would allow only
one database connection at a time, increasing the
execution time from approximately 4 seconds to 10 seconds.

## Summary

This lab demonstrated how mutexes prevent race conditions
and how semaphores manage limited shared resources.
Both programs illustrated the importance of synchronization
in concurrent programming.

## Learning Outcome

I learned how to protect critical sections using mutexes
and control concurrent access to shared resources using
semaphores in C.
