#include <stdio.h>
int main()
{
    char a[] = "malayalam";
    int i, j=0;
    int notPalindrome = 0;
    for (i = 0; a[i] != NULL; i++)
    {
        j++;
    }
    for (i = 0, j--; i < j; i++, j--)
    {
        printf("%c %c",a[i], a[j]);
        if (a[i] != a[j])
        {
            notPalindrome = 1;
        }
    }
    if (notPalindrome == 1)
    {
        printf("Not a Palindrome");
    }
    else
    {
        printf("String is Palindrome");
    }

    return 0;
}