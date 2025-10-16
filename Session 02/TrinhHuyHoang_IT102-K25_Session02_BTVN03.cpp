#include <stdio.h>

int main() {
    int a = 20;
    int b = 5;
    
    int sum = a + b;      
    int difference = a - b;      
    int product = a * b;      
    int quotient = a / b;    

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("a + b = %d\n", sum);
    printf("a - b = %d\n", difference);
    printf("a * b = %d\n", product);
    printf("a / b = %d\n", quotient);

    return 0;
}

