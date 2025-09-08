// wap to generate output mentioned in the program
// using nested for loops 


#include <stdio.h>

int main() {
    int rows, a, b, num = 1;

    printf("Enter the number of rows : ");
    scanf("%d",&rows);

    // using Nested loops
    for (a = 1; a <= rows; a++) {
        // Loop for numbers in each row
        for (b = 1; b <= a; b++) {
            printf("%d ", num);
            num++;
        }
        printf("\n"); 
    }

    return 0;
}
