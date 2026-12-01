#include <stdio.h>
int main()
{
    int n, i, count = 0;
    printf("\n enter a number");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }

    if (count == 2)
    {
        printf("\n prime number");
    }
    else
    {
        printf("\n not prime number");
    }
    return 0;
}
