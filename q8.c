#include <stdio.h>
int main()
{
    int total, hours, minutes;
    printf("Enter minutes: ");
    scanf("%d", &total);
    hours = total / 60;
    minutes = total %60;
    printf("%d Hours, %d Minutes\n", hours, minutes);
    return 0;
}
