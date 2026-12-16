# PCB (Process Control Block) LAB7

## Description
This program demonstrates the concept of a Process Control Block (PCB) in an operating system using C programming.

A PCB is a data structure maintained by the operating system to store information about a process, such as its Process ID, state, program counter, CPU registers, and burst time.

## Concepts Used
- Structures (`struct`) in C
- Arrays of structures
- Process Control Block (PCB)
- For loop
- `printf()` function

## Program Details
The program creates a process table containing three processes with different process IDs and states.

| Process ID | State | Program Counter | Burst Time |
|---|---|---|---|
| 101 | Running | 0x4000 | 50 |
| 102 | Ready | 0x5000 | 30 |
| 103 | Waiting | 0x6000 | 80 |

## How to Compile and Run

Compile the program using GCC:

```bash
gcc pcb.c -o pcb
```

Run the program:

```bash
./pcb
```

## Expected Output

```text
--- OS Kernel Process Table ---
PID | State | Program Counter | Burst
-------------------------------------
101 | X | 0x4000 | 50
102 | R | 0x5000 | 30
103 | W | 0x6000 | 80
```

## Learning Outcome
Through this program, I learned how a Process Control Block stores important information about processes in an operating system and how structures and arrays can be used to represent a process table in C.
