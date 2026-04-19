#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int spc(char you , char computer){
if(you==computer){
	return 0;
}
else if(you=='s' && computer=='c' || you=='p' && computer=='s' || you=='c' && computer=='p'){
	return 1;
}
else{
	return -1;
} 
}
int main(){
	char you , computer;
	srand(time(0));
    int number = rand() % 100 + 1;
    if(number<33) {
    	computer='s';
}
else if(number<66){
	computer='p';
}
else{
	computer='c';
}
printf("Enter s for stone , p for paper and c for scissor\n");
scanf("%c",&you);
int result= spc(you,computer);
if(result==0){
	printf("Game Drawn\n");
}
else if(result==1){
	printf("You Won\n");
}
else{
	printf("Computer Won\n");
}
printf("You choose %c and Computer Choose %c", you , computer);
	return 0;
}