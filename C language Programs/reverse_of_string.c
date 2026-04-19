#include <stdio.h>
int main()
{
    char a[] = "Hello";
    char b[100];
    int i, j = 0;
    for (i = 0; a[i] != NULL; i++)
    {
        j++;
    }
    for (i = 0, j--; a[i] != NULL; i++, j--)
    {
        b[j] = a[i];
    }
    b[i] = NULL;
    printf("%s", b);
    return 0;
}