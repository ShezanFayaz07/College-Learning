#include <stdio.h>
factorial(int x){
    int f = 1;
    while (x > 0){
        f = f * x;
        x--;
    }
    printf("%d", f);
}
int main(){
    int x;
    printf("Enter the Number\n");
    scanf("%d", &x);
    factorial(x);
    return 0;
}
// USING RECURSIVE FUNCTION
// #include <stdio.h>
// int factorial(int x)
// {
//     int f;
//     if (x == 1)
//     {
//         return 1;
//     }
//     f = x * factorial(x - 1);
//     // printf("%d", f);
//     return f;
// }
// int main()
// {
//     int fact;
//     fact = factorial(5);
//     printf("%d", fact);
//     return 0;
// }