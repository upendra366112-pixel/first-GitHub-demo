#include<stdio.h>
int main(){
	int years;
	printf("Enter the leap years: ");
	scanf("%d", &years);
	if(years % 400==0){
		printf("Leap years");
	} 
	else if(years % 100 == 0){
		printf("Not leap years");
	}
	else if(years % 4 ==0){
		printf("Leap years");
	}
	else{
		printf("Not leap years");
	}
	
}
