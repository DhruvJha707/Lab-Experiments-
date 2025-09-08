#include <stdio.h>

int main() {
    int rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    // Loop through rows from top to bottom
    for (int i = rows - 1; i >= 0; i--) {
        long long num = 1;

        // Print leading spaces for symmetry
        for (int j = 0; j < rows - i - 1; j++)
            printf(" ");

        // Print numbers in this row
        for (int j = 0; j <= i; j++) {
            printf("%lld ", num);

            // Compute next number in row using iterative formula
            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}
