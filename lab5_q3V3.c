#include <stdio.h>

int main() {
    int rows, a, num = 1;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (a = rows; a >= 1; a--) {
        // Print spaces
        printf("%*s", rows - a, "");  // %*s is used to print spaces 

        // Print numbers in this row
        for (int b = 1; b <= a; b++) {
            printf("%d ", num++);
        }
        printf("\n");
    }

    return 0;
}
