// Use the conditional operator to find the maximum of two numbers. 
#include<stdio.h>
int main(){
	int a, b;
	printf("Enter a two number: ");
	scanf("%d %d", &a, &b);
	int max=(a>b)? a:b;
	printf("Maximum: %d\n", max);
	return 0;
}
