#include <stdio.h>
sum(int x, int y){
    int s;
    s = x + y;
    printf("%d", s);
}
int main(){
    int x = 10;
    int y = 20;
    sum(x, y);
    return 0;
}
// Return Method
// int sum(int x , int y){
//     return x+y;
// }
// int main(){
//     int x = 10;
//     int y = 20;
//     int s;
//     s = sum(x,y);
//     printf("%d",s);
//     printf("%d",sum(x,y));
//     return 0;
// }