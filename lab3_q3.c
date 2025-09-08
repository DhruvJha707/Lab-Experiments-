#include <stdio.h>

int main() {
    char name;  
    int age;

    // Taking input
    printf("Enter your name: ");
    scanf("%c", name);   
    
    printf("Enter your age: ");
    scanf("%d", &age);

    // Displaying output
    printf("\nHello %c! You are %d years old.\n", name, age);

    return 0;
}
