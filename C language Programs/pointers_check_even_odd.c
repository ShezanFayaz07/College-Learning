#include <stdio.h>
int main(){
    int x;
    printf("Enter the Number\n");
    scanf("%d",&x);
    int* ptr = &x;
    // printf("%d : ptr\n",ptr);
    // printf("%d : *ptr\n",*ptr);
    // printf("%d : &x\n",&x);
    // printf("%d : *&x\n",*&x);
    // printf("%d : &ptr\n",&ptr);
    // printf("%d : *&ptr\n",*&ptr);
    if (*ptr%2==0)
    {
        printf("Even");
    }
    else{
        printf("Odd");
    }
    return 0;
}