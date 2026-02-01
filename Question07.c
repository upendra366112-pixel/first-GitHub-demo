// WAP to find out the Largest Among Three Numbers

#include<stdio.h>
int main(){
    int num1, num2, num3;
    printf("The first number: ");
    scanf("%d",&num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    printf("Enter third number: ");
    scanf("%d", &num3);
    if(num1>=num2 && num1>=num3 ){
        printf("The largest is: %d\n", num1);
    }
    else if(num2>=num1 && num2>=num3){
        printf("The largest is: %d\n", num2);
    }
    else if(num3>=num1 && num3>=num2){
        printf("The largest is: %d\n", num3);
    }else{
        printf("All number is equal");
    }
    return 0;

}