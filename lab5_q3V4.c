#include <stdio.h>

int main() {
    int rows, a, b, num = 1;

    printf("Enter number of rows for the top pyramid: ");
    scanf("%d", &rows);

    // Top Pyramid
    for (a = 1; a <= rows; a++) {
        // Print leading spaces
        for (b = 1; b <= rows - a; b++)
            printf(" ");

        // Print numbers
        for (b = 1; b <= a; b++)
            printf("%d ", num++);

        printf("\n");
    }

    // Bottom Inverted Pyramid
    for (a = rows - 1; a >= 1; a--) {
        // Print leading spaces
        for (b = 1; b <= rows - a; b++)
            printf(" ");

        // Print numbers
        for (b = 1; b <= a; b++)
            printf("%d ", num++);

        printf("\n");
    }

    return 0;
}
