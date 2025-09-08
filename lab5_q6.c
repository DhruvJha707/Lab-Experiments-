// global variable

#include <stdio.h>

// global variable
int x = 5;

void fun1() {
    printf("fun1: x = %d\n", x);
}

void fun2() {
    x = x + 10;
    printf("fun2: x = %d\n", x);
}

int main() {
    printf("main: x = %d\n", x);
    fun1();
    fun2();
    fun1();
    return 0;
}
