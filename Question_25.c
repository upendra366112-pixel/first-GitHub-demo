#include <stdio.h>
int main() {
 float physics, chemistry, math, totalPercent;
 printf("Enter marks in Physics: ");
 scanf("%f", &physics);
 printf("Enter marks in Chemistry: ");
 scanf("%f", &chemistry);
 printf("Enter marks in Mathematics: ");
 scanf("%f", &math);
 totalPercent = (physics + chemistry + math) / 3;
 if (totalPercent >= 85 && math >= 80 && physics >= 75){
 printf("The student is eligible for admission.\n");
 }
 else{
 printf("The student is not eligible for admission.\n");
 }
 return 0;
} 
