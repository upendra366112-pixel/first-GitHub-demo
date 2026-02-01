#include <stdio.h>
int main() {
 int units;
 float bill = 0;

 printf("Enter the number of units consumed: ");
 scanf("%d", &units);

 if (units <= 100){
 bill = units * 1.50;
 }
 else if (units <= 300){
 bill = (100 * 1.50) + (units - 100) * 2.50;
 }
 else{
 bill = (100 * 1.50) + (200 * 2.50) + (units - 300) * 3.50; 
 }
if (bill > 1000){
 bill = bill + (bill * 0.15);
}
 printf("The total electricity bill is: %.2f\n", bill);
 return 0;
} 

