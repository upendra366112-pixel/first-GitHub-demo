// Write a program to demonstrate operator precedence. 
#include<stdio.h>
int main(){
int a = 5, b = 10, c = 15;
int result = (a + b * c) > (b - a) && (c % b + a) == (b / 2) || a != c;
printf("%d\n", result);
return 0;
}
