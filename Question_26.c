#include <stdio.h>
int main() {
 float salary, loanAmount;
 int age;
 printf("Enter your age: ");
 scanf("%d", &age);
 printf("Enter your salary: ");
 scanf("%f", &salary);
 printf("Enter the loan amount required: ");
 scanf("%f", &loanAmount);
 if (age >= 21 && age <= 60 && salary >= 25000 && loanAmount < 0.6 * salary){
 printf("Loan approved.\n");
 }
 else{
 printf("Loan not approved.\n");
 }
 return 0;
} 
