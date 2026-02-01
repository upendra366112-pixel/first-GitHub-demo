//  5. WAP that checks whether the two numbers entered
// by the user are equal or not.

#include<Stdio.h>
int main(){
    int num1, num2;
    printf("Enter first number: ");
    scanf("%d",&num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    if(num1 == num2){
        printf("Both number are equal");
    }
    else{
        printf("The number are not equal");
    }
    return 0;

}