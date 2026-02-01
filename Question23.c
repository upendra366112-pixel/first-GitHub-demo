// WAP to create Call by value and Call by reference
// using functions
#include <stdio.h>
void callByValue(int a) {
    a = a + 10;
    printf("Inside callByValue function, a = %d\n", a);
}
void callByReference(int *a) {
    *a = *a + 10;
    printf("Inside callByReference function, a = %d\n", *a);
}
int main() {
    int num1 = 5, num2 = 5;
    printf("Before callByValue, num1 = %d\n", num1);
    callByValue(num1);
    printf("After callByValue, num1 = %d\n\n", num1);
    printf("Before callByReference, num2 = %d\n", num2);
    callByReference(&num2);
    printf("After callByReference, num2 = %d\n", num2);
 
    return 0;  
}
