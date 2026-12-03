#include <stdio.h>
int main()
{
    int n[20], i, max;
    printf("\n enter 20 numbers");
    for (i = 0; i <= 19; i++)
    {
        scanf("%d", &n[i]);
    }
    for (i = 0; i <= 19; i++)
    {
        if (n[i] > max)
            max = n[i];
    }
    printf("\n maximum number is %d", max);
    return 0;
}
