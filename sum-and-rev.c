#include <stdio.h>
int main()
{
    int n, r, rev = 0, sum = 0;
    printf("\n enter a number ");
    scanf("%d", &n);
    while (n > 0)
    {
        r = n % 10;
        rev = rev * 10 + r;
        sum = sum + r;
        n = n / 10;
    }
    printf("\n reverse = %d", rev);
    printf("\n sum = %d", sum);
    return 0;
}