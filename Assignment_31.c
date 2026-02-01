#include<stdio.h>
int max(int a, int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int num1, num2;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: "); 
    scanf("%d", &num2);
    int result = max(num1, num2);
    printf("maaximum = %d\n", result);
    return 0;
}    
