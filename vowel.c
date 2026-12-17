#include <stdio.h>
int main()
{
    char str[100];
    int i, v = 0, c = 0;
    printf("\n enter a string");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            v++;
        }
        else
        {
            c++;
        }
    }
    printf("\n vowels = %d ", v);
    printf("\n constants =%d ", c);
    return 0;
}