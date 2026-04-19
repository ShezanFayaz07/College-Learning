#include <stdio.h>
int main(){
	int positive=0;
	int arr[11]={1,-2,-2,4,-8,1,3,-4,1,8,9};
	for(int i = 0;i<11;i++) {
		if(arr[i]>0){
		positive++;
		}
		
}
printf("the number of positive no. are %d",positive);
	return 0;
}