#include <stdio.h>
#include <string.h>
struct employe
{
    int code;
    float salary;
    char name[10];
};
int main()
{   
    struct employe e1, e2;
    printf("Enter employee 1 details \n");
    scanf("%d %f %s", &e1.code, &e1.salary, e1.name);
    printf("Enter employee 2 details \n");
    scanf("%d %f %s", &e2.code, &e2.salary, e2.name);
    printf("%d %f %s \n", e1.code, e1.salary, e1.name);
    printf("%d %f %s \n", e2.code, e2.salary, e2.name);
    return 0;
}