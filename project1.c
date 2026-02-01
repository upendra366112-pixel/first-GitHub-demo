#include<stdio.h>
int main(){
	char name[50];
	printf("Enter a Name: ");
	scanf("%s", &name);
	int age;
	printf("Enter the age: ");
	scanf("%d", &age);
	printf("Hello I am %s  and my age %d",name , age);
	return 0;
}
