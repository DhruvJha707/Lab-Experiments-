// local vs global 

#include <stdio.h>

int g = 10;   // global variable

void fun1() {
    int l = 5;   // local variable
    printf("fun1: l = %d\n", l);
    printf("fun1: g = %d\n", g);
}

void fun2() {
    printf("fun2: g = %d\n", g);
    // printf("fun2: l = %d\n", l); // ❌ not allowed (l is local to fun1)
}

int main() {
    fun1();
    fun2();
    printf("main: g = %d\n", g);
    return 0;
}
