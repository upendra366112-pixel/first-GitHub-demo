// write a program having a variable 'i' print the address of i pass this variable to a function and print its address . are these address same ? why
#include<stdio.h>

int returning_5(int* ptr) {
    printf("The address stored in ptr is %p\n", ptr);   // prints address of i
    printf("The value at ptr is %d\n", *ptr);           // prints value of i
    return 5;
}

int main() {
    int i = 2;
    int* ptr = &i;

    printf("The address of i is %p\n", &i);             // prints address of i
    returning_5(ptr);

    return 0;
}
