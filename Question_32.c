#include <stdio.h>
int main() {
 int percentage;

 printf("Enter percentage: ");
 scanf("%d", &percentage);

 switch (percentage / 10) {
 case 10:
 case 9:
 printf("Grade: A\n");
 break;
 case 8:
 printf("Grade: B\n");
 break;
 case 7:
 printf("Grade: C\n");
 break;
 case 6:
 printf("Grade: D\n");
 break;
 default:
 printf("Grade: F\n");
 }
 return 0;
} 
