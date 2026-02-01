#include<stdio.h>


long multiplyNumbers(int n){
    if(n == 0 || n == 1){
        return 1;
    } 
    else{
        return n * multiplyNumbers(n-1);
    }
}

int main(){
    int n;
    printf("Enter a positive number: ");
    scanf("%d", &n);
    if(n<0){
        printf("Factorial of negative number in undefined");
    }
    else{
        printf("Factorial of %d is %Id", n, multiplyNumbers(n));
    }
    return 0;
}