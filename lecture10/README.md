Lecture 10: Arrays, Strings, and Structs in C

This lecture explains how C stores data in contiguous RAM using 1D and 2D arrays, how null-terminated strings and 2D character arrays work in memory, and how user-defined struct types group mixed data types with compiler memory alignment (structure padding).

Objectives

Understand how 1D and 2D arrays are stored in contiguous memory and accessed using index math and pointer arithmetic.

Distinguish between character arrays and null-terminated C strings ('\0'), including 2D string lists.

Create custom compound data types using struct, access members with the dot (.) operator, and inspect structure padding with sizeof.

Files in this Repository

array_1d.c: C source code demonstrating 1D array initialization, read/write operations, and memory offsets

array_pointer.c: C source code demonstrating array-to-pointer decay (arr[i] vs *(arr + i))

array_2d.c: C source code demonstrating a 2D matrix (matrix[2][3]) and row-major memory indexing

string_concept.c: C source code comparing manual char array initialization vs. string literal initialization

string_list_2d.c: C source code storing a list of words in a 2D char array (char list[3][10])

struct_student.c: C source code defining struct Student, accessing fields with ., and proving structure padding

README.md: This file

Environment

OS: Ubuntu Linux

Compiler: GCC

Tools: gcc, terminal/shell

1. 1D Arrays & Memory Offset Calculation (array_1d.c)

An array stores elements of the same data type in contiguous memory locations starting at index 0. Because each int takes 4 bytes, the CPU calculates the address of any slot using:

$$\text{Address} = \text{Base Address} + (\text{Index} \times \text{Size of Element})$$

#include <stdio.h>

int main() {
    int numbers[4] = {10, 20, 30, 40};

    // Write operation (modify)
    numbers[0] = 99;

    // Read operation (access)
    int val = numbers[2];

    printf("Modified 1st element: %d\n", numbers[0]);
    printf("Read 3rd element stored in val: %d\n", val);
    return 0;
}


Compile and run:

gcc array_1d.c -o array_1d
./array_1d


2. Array-to-Pointer Decay (array_pointer.c)

When used in expressions without brackets, an array name decays to a pointer to its first element (&arr[0]). Adding 1 to arr moves forward by one full element size (+4 bytes for an int).

#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    printf("arr: %p\n", (void*)arr);
    printf("&arr[0]: %p\n", (void*)&arr[0]);

    // Bracket notation vs. pointer arithmetic + dereferencing
    printf("arr[0] = %d | *arr = %d\n", arr[0], *arr);
    printf("arr[1] = %d | *(arr+1) = %d\n", arr[1], *(arr + 1));

    return 0;
}


Key findings:

arr and &arr[0] print the exact same memory address.

arr[i] is converted under the hood into *(arr + i) (pointer offset + dereference).

3. 2D Arrays / Matrices (array_2d.c)

A 2D array stores data in rows and columns (matrix[row][col]) laid out linearly in row-major order in RAM.

#include <stdio.h>

int main() {
    int matrix[2][3] = {
        {101, 102, 103}, // Row 0
        {201, 202, 203}  // Row 1
    };

    int val = matrix[1][1];
    printf("The value at matrix[1][1] is: %d\n", val);

    matrix[0][2] = 999;
    printf("The new value at matrix[0][2] is: %d\n", matrix[0][2]);
    return 0;
}


Key findings:

Slots skipped for element [i][j] in a 3-column matrix: $(i \times 3) + j$.

Memory address formula: $\text{Base} + (((i \times 3) + j) \times 4)$.

4. Strings & Null Terminator (string_concept.c)

A C string is a 1D char array ending with the null terminator '\0'. Functions like printf("%s", ...) read sequentially from index 0 until hitting '\0'.

#include <stdio.h>

int main() {
    char name[5] = {'M', 'a', 'n'}; // Method 1: Manual List
    char name1[] = "Man";           // Method 2: String Literal Shortcut

    printf("%c%c%c \n", name[0], name[1], name[2]);
    printf("%s\n", name1);

    return 0;
}


Key findings:

A 5-letter word like "Mango" requires 6 bytes of memory (5 characters + 1 byte for '\0').

Using double quotes ("Man") automatically appends '\0' at the end; uninitialized trailing slots in a sized array (char name[5]) are zero-filled with '\0'.

5. 2D Character Arrays / Word Lists (string_list_2d.c)

A 2D char array (char list[3][10]) stores multiple strings in fixed-width rows (here, 3 rows of 10 bytes each = 30 bytes total on the Stack).

#include <stdio.h>

int main() {
    // A list of 3 words. Each word can be up to 9 characters + 1 null terminator.
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // Pass ONLY the row index to print an entire word
    printf("Word at row index 0: %s\n", list[0]);
    printf("Word at row index 1: %s\n", list[1]);

    // Provide both row and column indices for a single character
    printf("Letter at row 1, col 3: %c\n", list[1][3]);

    return 0;
}


Key findings:

list[2] accesses the full string "Dog".

Storing a 13-character word like "Supercomputer" (14 bytes with '\0') in a 10-byte row causes a buffer overflow, corrupting adjacent Stack memory.

6. Structs & Structure Padding (struct_student.c)

A struct groups variables (members/fields) of different data types under one custom type name, accessed with the dot (.) operator.

#include <stdio.h>

struct Student {
    int id;        // 4 bytes
    char grade;    // 1 byte (+ 3 bytes hidden padding)
    char name[50]; // 50 bytes
};

int main() {
    struct Student s1 = {101, 'A', "Aarav"};
    struct Student s2 = {102, 'B', "Priya"};
    struct Student s3 = {103, 'A', "Rohan"};

    printf("--- Student s1 Details ---\n");
    printf("ID: %d | Grade: %c | Name: %s\n", s1.id, s1.grade, s1.name);
    printf("Total Struct Size: %lu bytes\n", sizeof(s1));

    return 0;
}


Key findings:

CPUs read RAM in fixed 4- or 8-byte blocks, so the compiler inserts structure padding (3 unused bytes after char grade) to keep fields aligned in memory.

Without name[50], an int (4 bytes) + char (1 byte) struct has sizeof(s1) == 8 bytes due to those 3 padding bytes.

Command Summary

gcc file.c -o out: compile a C source file into an executable

./out: run the compiled executable

sizeof(var): inspect the exact memory size (in bytes) of a variable, array, or struct

Conclusion

Arrays store same-type elements in contiguous RAM where arr[i] translates directly to pointer arithmetic *(arr + i). C strings rely on the '\0' terminator to mark where text ends in memory, while struct allows grouping mixed data types into one record—with the compiler automatically adding padding bytes to align data with hardware memory blocks.
