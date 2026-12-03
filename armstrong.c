#include <stdio.h>
int main()
{
    int n, r, sum = 0, dup;
    printf("\n enter a number ");
    scanf("%d", &n);
    dup = n;
    while (n > 0)
    {
        r = n % 10;
        sum = sum + r * r * r;
        n = n / 10;
    }
    if (dup == sum)
    {
        printf("\n armstrong number");
    }
    else
    {
        printf("\n not armstrong number ");
    }
    return 0;
}