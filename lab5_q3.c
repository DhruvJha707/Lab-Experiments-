// wap to generate output mentioned in the program
// using nested for loops 


#include <stdio.h>

int main() {
    int i, j, num = 1;

    // using Nested loops
    for (i = 1; i <= 3; i++) {
        // Loop for numbers in each row
        for (j = 1; j <= i; j++) {
            printf("%d ", num);
            num++;
        }
        printf("\n"); 
    }

    return 0;
}
