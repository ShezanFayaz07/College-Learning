#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
	int number , guess , nguess=1;
	srand(time(0));
	number = rand()%100+1;
//	printf("number is %d",number);
	printf("Guess a Number between 1 to 100\n");
	do {
		scanf("%d",&guess);
		if(guess>number && guess<101) {
			printf("Lower Number Please\n");
}
else if(guess>100 || guess<0) {
			printf("Invalid Number Please Guess a Number between 1 to 100\n");
}
else if(guess<number) {
			printf("Greater Number Please\n");
}
//
else {
			printf("You got it\nYou took %d attemps",nguess);
}
nguess++;

}
while (guess!=number);

	return 0;
}
