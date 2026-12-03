#include <stdio.h>
int main()
{
    float c, f;
    printf("\n enter a temperature in centigrade");
    scanf("%f", &c);
    f = (c * 9 / 5) + 32;
    printf("\n %f is fahrenheit ", f);
    return 0;
}