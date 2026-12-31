#include <stdio.h>

int main()
{
    double n;

    printf("Enter a number: ");
    scanf("%lf", &n);

    printf("Square = %.2lf\n", n * n);

    return 0;
}
