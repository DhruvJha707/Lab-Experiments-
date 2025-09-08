
// using while loops

#include <stdio.h>

int main() {
    double population = 100000;
    double rate = 0.10;
    int year = 1, years = 10;

    printf("Year\tPopulation\n");
    while (year <= years) {
        population = population * (1 + rate);
        printf("%d\t%.0f\n", year, population);
        year++;
    }

    return 0;
}
