//Write a program to check whether a number is positive, negative, or zero using an if-else statement. 
#include<stdio.h>
int main(){
	int num;
	printf("Enter a value: ");
	scanf("%d", &num);
	if(num>0){
		printf("The mumber is positive\n");
	}else if(num<0){
		printf("The number is negative\n");
	}else{
		printf("The number is zero");
		return 0;
	}
	
}
