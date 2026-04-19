#include <stdio.h>
int main(){
    int a[100];
    int size ,i , pos , val ;
    printf("Enter the size of Array\n");
    scanf("%d",&size);
    printf("Enter the Array\n");
    for ( i = 0; i < size; i++)
    {
       scanf("%d",&a[i]);
    }
    for ( i = 0; i < size; i++)
    {
       printf("%d  ", a[i]);
    }  
    printf("\n");
    printf("Enter the position of Value\n");
    scanf("%d",&pos);   
    printf("Enter the Value\n");
    scanf("%d",&val);   
    for (i = size - 1; i >= pos; i--)
    {
        a[i+1] = a[i];
    }
    a[pos] = val;
    for ( i = 0; i <= size; i++)
    {
       printf("%d  ", a[i]);
    }
    return 0;   
}