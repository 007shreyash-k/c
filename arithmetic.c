#include <stdio.h>

int main()
{
    int a, b, sum, sub, mul, div,rem;
    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);
    sum = a + b;
    sub = a - b;
    mul = a * b;
    rem = a % b;
    div = a / b;
        printf("Sum: %d\n", sum);
        printf("Difference: %d\n", sub);
        printf("Product: %d\n", mul);
        printf("Quotient: %d\n", div);
        printf("Remainder: %d\n", rem);
        return 0;
}