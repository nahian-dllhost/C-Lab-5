#include <stdio.h>
int main()
{
    double base, height, area;

    printf("Enter base and height: ");

    scanf("%lf %lf", &base, &height);

    area = 0.5 * base * height;

    printf("Area of triangle = %.2lf\n", area);

    return 0;
}
