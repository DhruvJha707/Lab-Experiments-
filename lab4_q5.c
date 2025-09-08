// gregeion calendar

#include <stdio.h>

int isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main() {
    int year;
    long int days = 0;
    int dayOfWeek;

    printf("Enter the year: ");
    scanf("%d", &year);

    // Count days from year 1 to year-1
    for (int i = 1; i < year; i++) {
        if (isLeapYear(i))
            days += 366;
        else
            days += 365;
    }

    // 01/01/01 was Monday → index 1
    dayOfWeek = (days % 7 + 1) % 7;

    switch (dayOfWeek) {
        case 0: printf("1st January %d is Sunday\n", year); break;
        case 1: printf("1st January %d is Monday\n", year); break;
        case 2: printf("1st January %d is Tuesday\n", year); break;
        case 3: printf("1st January %d is Wednesday\n", year); break;
        case 4: printf("1st January %d is Thursday\n", year); break;
        case 5: printf("1st January %d is Friday\n", year); break;
        case 6: printf("1st January %d is Saturday\n", year); break;
    }
    return 0;
}
