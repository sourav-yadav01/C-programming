#include <stdio.h>
int main()
{
    int a = 10, b = 20;
    int *p, *q, temp;
    p = &a;
    q = &b;

    temp = *p;
    *p = *q;
    *q = temp;
    printf("After swapping");
    printf("\na=%d", a);
    printf("nb=%d", b);

    return 0;
}