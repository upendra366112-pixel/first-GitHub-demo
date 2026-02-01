#include <stdio.h>
int main() {
 float weight, height, bmi;

 printf("Enter weight (in kg): ");
 scanf("%f", &weight);

 printf("Enter height (in meters): ");
 scanf("%f", &height);

 bmi = weight / (height * height);

 if (bmi < 18.5){
 printf("BMI = %.2f, Underweight.\n", bmi);
 }
 else if (bmi >= 18.5 && bmi < 25){
 printf("BMI = %.2f, Normal weight.\n", bmi);
 }
 else if (bmi >= 25 && bmi < 30){
 printf("BMI = %.2f, Overweight.\n", bmi);
 }
 else{
 printf("BMI = %.2f, Obesity.\n", bmi);
 }

 return 0;
} 
