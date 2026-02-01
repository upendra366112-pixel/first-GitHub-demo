//Write a program to check if two conditions are true using logical AND, OR, and NOT operators. 
#include<stdio.h>
int main(){
	int a = 5; 
	int b = 10;
	printf("a<b&& b>0; %d\n", a<b && b>0);
	printf("a>b || b>0: %d\n", a>b || b>0);
	printf("!(a>b): %d\n", !(a<b));
	return 0;
	}
