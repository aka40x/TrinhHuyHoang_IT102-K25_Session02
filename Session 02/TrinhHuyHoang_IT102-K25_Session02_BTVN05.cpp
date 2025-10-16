#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;

    float c = 5.5;

    float Sum_float = a + b + c;

    int Sum_integer = a + b + (int)c;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %.2f\n", c);
    printf("Sum (float) = %.2f\n", Sum_float);
    printf("Sum (int) = %d\n", Sum_integer);

    return 0;
}

