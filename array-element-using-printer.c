#include <stdio.h>
int main()
{
    int a[5], *p, i;
    printf("\n enter 5 element ");
    for (i = 0; i <= 4; i++)
    {
        scanf("%d", &a[i]);
    }
    p = a;
    printf("Array element are ");
    for (i = 0; i <= 4; i++)
    {
        printf("%d", *(p + i));
    }
    return 0;
}