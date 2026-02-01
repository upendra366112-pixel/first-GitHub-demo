// Create a simple interactive program that takes user 
//input and displays it. 
#include<stdio.h>
int main()
{
	 char name[40];
	 printf("Enter your name: ");
	 scanf("%s", &name); 
	 int age;  
	 printf("Enter your age: ");
	 scanf("%d", &age);
	printf("Hello I am %s and my age %d", name, age);
	
	return 0;
} 