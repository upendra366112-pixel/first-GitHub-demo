#include<stdio.h>
int main(){
    int a, b, temp;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    printf("\nBefore swapping: \n");
    printf("a = %d, b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("\nAfter swapping(using third variable): \n");
    printf("a = %d, b = %d\n",a,  b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("\nAfter  swapping (without using third variable): \n");
    printf("a = %d, b = %d\n",a,  b);


    return 0;

}