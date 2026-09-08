# Lab 1 – Linux Fundamentals

This lab covers basic Linux commands, APT package management and C programming using Ubuntu.

## 1. File Operations

Practised basic file and directory management using Linux terminal commands.

Commands covered:
- `mkdir` – Create directories.
- `cd` – Navigate between directories.
- `touch` – Create files.
- `nano` – Create and edit files.
- `cat` – View file contents.
- `cp` – Copy files.
- `mv` – Rename or move files.
- `rm` – Remove files.
- `rmdir` – Remove empty directories.
- `ls -l` – View file permissions and details.

## 2. APT Package Management

Used APT to manage packages and install the tools required for C programming.

Commands used:
- `sudo apt update` – Update the package list.
- `sudo apt install build-essential` – Install GCC and build tools.
- `gcc --version` – Verify GCC installation.
- `apt search python3` – Search for Python 3 packages.

## 3. C Compilation

Created and compiled a simple C program using the GCC compiler.

**Source file:** `hello.c`

The program:
- Prints "Hello, Linux Lab!"
- Adds two integer values.
- Displays their sum.

Compilation and execution:

```bash
gcc hello.c -o hello_program
./hello_program
```

Compiled with warnings enabled:

```bash
gcc -Wall hello.c -o hello_program_warn
./hello_program_warn
```

## 4. Modify and Recompile

Modified the values of the variables in `hello.c` from `10` and `5` to `100` and `200`.

Recompiled and executed the program to check the updated output.

Expected sum: `300`.

## 5. Files Included

The `task` folder contains:

- `hello.c` – C source code.
- `newfile.txt` – Text file created during file operations.
- `hello_program` – Compiled executable.
- `hello_program_warn` – Executable compiled with warning checks.

## 6. Conclusion

Through this lab, I practised basic Linux file operations, learned how to use APT for package management and understood how to write,
compile, modify and execute a C program using GCC.
