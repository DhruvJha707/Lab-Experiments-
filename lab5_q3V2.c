#include <stdio.h>

int main() {
    int rows, a, b, c, num = 1;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (a = 1; a <= rows; a++) {
        // Print spaces for symmetry
        for (b = 1; b <= rows - a; b++) {
            printf(" ");
        }

        // Print numbers
        for (c = 1; c <= a; c++) {
            printf("%d ", num);
            num++;
        }

        printf("\n");
    }

    return 0;
}
