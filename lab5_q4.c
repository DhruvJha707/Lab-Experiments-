#include <stdio.h>

int main() {
    int rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (int i = 0; i < rows; i++) {
        long long num = 1;  // first number in each row is 1

        // Print leading spaces for symmetry
        for (int j = 0; j < rows - i - 1; j++)
            printf(" ");

        for (int j = 0; j <= i; j++) {
            printf("%lld ", num);

            // Compute next number in row using: num = num * (i - j) / (j + 1)
            num = num * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}
