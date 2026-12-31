#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0)
    {
        printf("Quotient = %d\n", a / b);
        printf("Remainder = %d\n", a % b);
    }
    else
    {
        printf("Cannot divide by zero\n");
    }

    return 0;
}
