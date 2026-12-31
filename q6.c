#include <stdio.h>
int main()
{
    double r, area;

    printf("Enter radius: ");

    scanf("%lf", &r);

    area = 3.1416 * r * r;

    printf("Area of circle = %.2lf\n", area);

    return 0;
}
