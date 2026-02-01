#include<stdio.h>
int main(){
	int num;
	printf("Enter the positive numbers: ");
	scanf("%d", &num);
	if(num>0){
		printf("Positive");
	}
	else if(num<0){
		printf("Negative number");
	}
	else{
		printf("invleds number");
	}
	return 0;
}
