#include <stdio.h>
int main()
{
    int a[20], i, s, mid, ub = 19, lb = 0;
    printf("\n enter number in ascending order");
    for (i = 0; i <= 19; i++)
        scanf("%d", &a[i]);
    printf("\n enter data to be searched");
    scanf("%d", &s);
    while (lb <= ub)
    {
        mid = (ub + lb) / 2;
        if (s == a[mid])
        {
            printf("\n data found");
            break;
        }
        else if (s > a[mid])
            lb = mid + 1;
        else if (s < a[mid])
            ub = mid - 1;
    }
    if (lb > ub)
    {
        printf(" \n data not found ");
    }
}
