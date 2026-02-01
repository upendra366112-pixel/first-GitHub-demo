#include <stdio.h>

int main() {
    // int income;
    // float tax;

    // printf("Enter income: \n");
    // scanf("%d", &income);

    // if(income <= 250000) {
    //     tax = 0;
    // } 
    // else if(income > 250000 && income <= 500000) {
    //     tax = 0.05 * (income - 250000);
    // }
    // else if(income > 500000 && income <= 1000000) {
    //     tax = 0.05 * (500000 - 250000) + 0.02 * (income - 500000);
    // }
    // else {
    //     tax = 0.05 * (500000 - 250000) + 0.02 * (1000000 - 500000) + 0.03 * (income - 1000000);
    // }

    // printf("The total tax you need to pay is %.2f\n", tax);

//4. Write a program to find wheather a year entered  by the user is a loap or not . Take yrea as an input from the user.

    // int year;
    // printf("Enter year: \n");
    // scanf("%d",&year);
    // if((year %4==0 && year%100!=0) || year %400==0){
    //     printf("This is leap year");
    // }
    // else{
    //     printf("This is not a leap year");
    // }

    // 5.  Write a program to  determine whether a character enered by the user is lowercase or not.
    // 
    
    int a=4, b=2, c=116, d=32;
    if(a>b && a>c && a>d){
        printf("The greatest of all is %d", a);
    }
    else if(b>a && b>c && b>d){
        printf("The greatest of all is %d", b);
    }
    else if(c>a && c>b && c>d){
        printf("The greatest of all is %d",c);
    }
    else if(d>a && d>c && d>d){
        printf("The geratest of all is %d",d);
    }

    return 0;
}