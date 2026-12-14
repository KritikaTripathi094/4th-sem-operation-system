#include <stdio.h>

int main() {
    int numbers[4] = {10, 20, 30, 40};

    // Write and read operations
    numbers[0] = 99;
    int val = numbers[2];

    printf("Modified 1st element: %d\n", numbers[0]);
    printf("Read 3rd element stored in val: %d\n\n", val);

    // Array name as pointer & pointer arithmetic
    for (int i = 0; i < 4; i++) {
        printf("Index %d | Value: %d | *(numbers+%d): %d | Address: %p\n",
               i, numbers[i], i, *(numbers + i), (void*)(numbers + i));
    }

    return 0;
}
