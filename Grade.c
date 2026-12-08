#include <stdio.h>
int main()
{
    float m1, m2, m3, m4, m5, per, sum;
    printf(" enter five subject numnber ");
    scanf("%f%f%f%f%f", &m1, &m2, &m3, &m4, &m5);
    sum = m1 + m2 + m3 + m4 + m5;
    per = (sum / 500) * 100;
    if (per >= 90 && per <= 100)
    {
        printf("Grade A");
    }
    else if (per >= 80 && per <= 90)
    {
        printf("Grade B");  
    }
    else if (per >= 60 && per <= 80)
    {
        printf("Grade C");
    }
    else
        (per <= 60);
    {
        printf("Grade");
    }
    return 0;
}