#include <stdio.h>

int main() {
    int matrix[2][3] = {
        {101, 102, 103}, // Row 0
        {201, 202, 203}  // Row 1
    };

    int val = matrix[1][1];
    printf("Value at matrix[1][1]: %d\n", val);

    matrix[0][2] = 999;
    printf("Updated value at matrix[0][2]: %d\n\n", matrix[0][2]);

    // Print full matrix
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("matrix[%d][%d] = %d\t", i, j, matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
