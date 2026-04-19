#include <stdio.h>
double average(int, int , int);
int main(){
	printf("the average of 4,5 and 6 is %lf",average(4,5,7));
	return 0;
}
double average(int a , int b , int c){
 return(a+b+c)/3.0;
}