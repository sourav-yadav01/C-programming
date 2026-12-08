#include <stdio.h>
int main()
{
    int a[20], i, s, found = 0;
    printf("\n enter 20 numbers");
    for (i = 0; i <= 19; i++) // input
        scanf("%d", &a[i]);
    printf("\n enter number two be searched ");
    scanf("%d", &s);
    for (i = 0; i <= 19; i++)
    {
        if (s == a[i])
        {
            found = 1;
            break;
        }
    }
    if (found == 1)
    {
        printf("\n data found");
    }

    else
    {
        printf("\n data is not found ");
    }
}