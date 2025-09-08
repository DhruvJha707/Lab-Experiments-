#include <stdio.h>

int main() {
    int l1, b1, l2, b2, l3, b3;
    int p1, p2, p3, maxp;

    // Input lengths and breadths
    printf("Enter length and breadth of Rectangle 1: ");
    scanf("%d %d", &l1, &b1);
    printf("Enter length and breadth of Rectangle 2: ");
    scanf("%d %d", &l2, &b2);
    printf("Enter length and breadth of Rectangle 3: ");
    scanf("%d %d", &l3, &b3);

    // Perimeter = 2 * (length + breadth)
    p1 = 2 * (l1 + b1);
    p2 = 2 * (l2 + b2);
    p3 = 2 * (l3 + b3);

    // Find maximum using ternary operator
    maxp = (p1 > p2) ? ((p1 > p3) ? p1 : p3) : ((p2 > p3) ? p2 : p3);

    printf("\nPerimeter of Rectangle 1 = %d", p1);
    printf("\nPerimeter of Rectangle 2 = %d", p2);
    printf("\nPerimeter of Rectangle 3 = %d", p3);

    // Identify which rectangle has max perimeter
    if (maxp == p1)
        printf("\nRectangle 1 has the highest perimeter: %d\n", maxp);
    else if (maxp == p2)
        printf("\nRectangle 2 has the highest perimeter: %d\n", maxp);
    else
        printf("\nRectangle 3 has the highest perimeter: %d\n", maxp);

    return 0;
}