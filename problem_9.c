//Write a program to find the largest of two numbers using if-else. 
#include<stdio.h>
int main(){
	int a, b;
	printf("Enter two number: ");
	scanf("%d %d", &a , &b);
	if(a>b){
		printf("%d is larger \n", a);
	}
	else{
		printf("%d is larger\n", b);
	}
	return 0;
}
