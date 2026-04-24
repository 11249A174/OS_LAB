# Ex 8 – Deadlock Avoidance using Banker's Algorithm

**Roll No:** 11249A174

## Aim
To avoid deadlock using Banker's Algorithm and determine whether the system is in a safe state.

## Algorithm
1. Read number of processes and resources.
2. Read Allocation matrix and Maximum matrix.
3. Read Available resources.
4. Calculate the Need matrix (Need = Max − Allocation).
5. Find a safe sequence using the Banker's safety algorithm.
6. Display whether the system is in a safe or deadlock state.

## File
- `banker.c`

## Compile & Run

```bash
gcc banker.c -o banker
./banker
```

## Sample Output

```
System is in SAFE state.
Safe sequence: P1 P3 P4 P0 P2
```

## Result
Deadlock was successfully avoided using Banker's Algorithm and the system was found to be in a safe state.
