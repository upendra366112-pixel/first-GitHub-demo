// write a function and pass the value by reference.

#include<stdio.h>
void increment(int *num) {
    *num = *num + 1;  
}

int main() {
    int a = 10;

    printf("Before function call: %d\n", a);

    increment(&a); 

    printf("After function call: %d\n", a);

    return 0;
}