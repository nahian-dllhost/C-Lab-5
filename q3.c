#include <stdio.h>

long absolute(long n)
{
    if (n < 0)
    {
        return -n;
    }
    return n;
}
int main()
{
    long num;
    printf("Enter a long integer:");
    scanf("%Id", &num);
    printf("Absolute value = %Id\n", absolute(num));
    return 0;
}
