#include <stdio.h>
int main()
{
    int n, r, rev = 0, dup;
    printf("\n enter a number");
    scanf("%d", &n);

    dup = n;
    while (n > 0)
    {
        r = n % 10;
        rev = rev * 10 + r;
        n = n / 10;
    }
    if (dup == rev)
    {
        printf("\n palindrome number");
    }
    else
    {
        printf("\n not palindrome number");
    }
    return 0;
}
