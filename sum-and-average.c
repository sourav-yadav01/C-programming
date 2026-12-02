#include <stdio.h>
int main()
{
    float m1, m2, m3, m4, m5, sum, per;
    printf("\n enter number of 5 subject ");
    scanf("%f%f%f%f%f", &m1, &m2, &m3, &m4, &m5);
    sum = m1 + m2 + m3 + m4 + m5;
    per = (sum / 500) * 100;
    printf("%f=total marks \n", sum);
    printf("%f=percentage\n", per);

    return 0;
}
