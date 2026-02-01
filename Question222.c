#include<stdio.h>

int add(int a, int b);

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Function call
    result = add(num1, num2);

    // Display result
    printf("Sum = %d\n", result);

    return 0;
}
int add(int a, int b){
    return a+b;
}