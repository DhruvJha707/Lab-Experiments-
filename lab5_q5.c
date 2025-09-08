
// using for loops


#include <stdio.h>

int main() {
    double population = 100000; // initial population  // using double to avoid error 
    double rate = 0.10;         // growth rate 10%
    int years = 10;

    printf("Year     Population\n");


    for (int year = 1; year <= years; year++) {
        population = population * (1 + rate); // increase by 10%
        printf("%d     %.0f\n", year, population); // print without decimal
    }

    return 0;
}
