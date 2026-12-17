#include <stdio.h>
int main()
{
    int a[5] = {10, 50, 20, 80, 30};
    int *p, max, i;

    p = a;
    max = *p;

    for (i = 1; i <= 4; i++)
    {
        if (*(p + i) > max)
        {
            max = *(p + i);
        }
    }
    printf("Largest element =%d", max);
    return 0;
}