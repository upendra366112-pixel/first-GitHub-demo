#include<stdio.h>
int main(){
    int a = 5;
    int b = 10; 
    int c = 15;
    int  result = (a + b * c) > (b - a) && (c % b + a) == (b / 2) || a != c;
    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("Result = %d\n", result);
    return 0;
}