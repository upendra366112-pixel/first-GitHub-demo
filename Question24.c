#include <stdio.h>
//Calculate Factorial Using Recursion
// Function to calculate factorial recursively
int factorial(int n) {
    if (n == 0){
        return 1;
    }
    else{
        return n * factorial(n - 1); 
    }
}
int main() {
    int num;
    printf("Enter a value: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d is %d\n", num, factorial(num));
    }
    return 0;
}