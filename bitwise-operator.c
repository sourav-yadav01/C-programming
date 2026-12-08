#include <stdio.h>
int main()
{
    int a, b;
    printf("enter two numbers");
    scanf("%d%d", &a, &b);
    printf("and=%d\n", a & b);
    printf("or=%d\n", a | b);
    printf("xor=%d\n", a ^ b);
    printf("left shift =%d\n", a << 7);
    printf("right shift =%d\n", a >> 7);
    return 0;
} 