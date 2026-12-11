# Week 9 – Operating System Labs

This folder contains the practical work and documentation for Lab 5 and Lab 6. Both labs were completed using Ubuntu and the GCC compiler.

## Lab 5: Classification of C Functions

This lab covers the four types of C functions based on arguments and return values.

### Programs included

1. **Type 1:** No Arguments, No Return (`no_args.c`)
2. **Type 2:** No Arguments, With Return (`return_value.c`)
3. **Type 3:** With Arguments, No Return (`wargs_noreturn.c`)
4. **Type 4:** With Arguments, With Return (`wargs_return.c`)

### Key Learnings
- Understanding function arguments and return values.
- Using `void` and `return` in C functions.
- Passing arguments by value.
- Compiling and executing C programs using GCC.

## Lab 6: Process Creation, Execution and Synchronization

This lab focuses on process creation using `fork()` and process synchronization using `wait()`.

### Program included

- `process_calculation.c` – Creates three child processes to perform separate addition calculations.

### Key Learnings
- Understanding parent and child processes.
- Creating processes using `fork()`.
- Understanding independent process execution.
- Using `wait(NULL)` to synchronize child processes.
- Understanding why the output order of child processes is not fixed.

## Tools Used

- Ubuntu Linux
- GNU Nano Editor
- GCC Compiler
- C Programming Language
- Git and GitHub

## Conclusion
These labs helped me understand the fundamentals of C functions, process creation,
execution and synchronization in an operating system
