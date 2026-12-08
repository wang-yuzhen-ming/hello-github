#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main(void) {
    int a = 3, b = 5;
    printf("你好，GitHub\n");
    printf("%d + %d = %d\n", a, b, add(a, b));
    return 0;
}