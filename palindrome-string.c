#include <stdio.h>
#include <string.h>
int main()
{
    char a[50], b[50];

    printf("\n enter string");
    scanf("%s", a);

    strcpy(b, a);
    strrev(b);

    if (strcmpi(a, b) == 0)
        printf("\n palindrome string");
    else
        printf("\n not palindrome string");

    return 0;
}