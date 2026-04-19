#include <stdio.h>
int main() {
    char a[15] = "Hello";
    char b[15] = "Hello";
    int i , notEqual = 0;
    for ( i = 0; a[i]!= NULL || b[i]!= NULL; i++)
    {
        if (a[i]!=b[i])
        {
           notEqual = 1;
        }
        
    }
    if (notEqual==1)
    {
       printf("Strings are Different");
    }
    else
    {
        printf("Strings are Same");
    }
    
    return 0;
}