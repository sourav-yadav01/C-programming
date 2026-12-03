#include <stdio.h>
int main()
{
    int num[15], i, sum = 0, avg;
    printf("\n enter a numbers");

    for (i = 0; i <= 14; i++)
    {
        scanf("%d", &num[i]);
    }
    for (i = 0; i <= 14; i++)

    {
        sum = sum + num[i];
    }
    avg = sum / 15;
    printf("\n sum is %d ", sum);
    printf("\n average is %d", avg);
    return 0;
}