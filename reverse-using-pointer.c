#include <stdio.h>
int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int *p, i, dup;
    p = a;

    for (i = 0; i <= 1; i++) 
    {
        dup = *(p + i);
        *(p + i) = *(p + 4 - i);
        *(p + 4 - i) = dup;
    }
    printf("\n reversee number ");
    for (i = 0; i <= 4; i++)
    {
        printf("%d", *(p + i));
    }
    return 0;
}