// write a program to print the value of a variable i by using 'pointer ' type of variable.
#include<stdio.h>
int main(){
    int i = 10;      // normal integer variable
    int *p;          // pointer variable

    p = &i;          // store address of i in pointer p

    printf("Value of i = %d\n", i);      // direct access
    printf("Value of i using pointer = %d\n", *p); // indirect access using pointer

    return 0;

}