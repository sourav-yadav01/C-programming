#include <stdio.h>
int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int *p, sum = 0, i;
    p = a;
    for (i = 0; i <= 4; i++)

    {
        sum = sum + *(p + i);
    }
    printf("sum=%d", sum);
    return 0;
}