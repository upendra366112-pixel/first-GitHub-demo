 // WAP that accepts marks of five subjects and finds
// percentage and prints grades according to the
// following criteria: Between using if-else if- else
// condition.
// 90-100%---------------------Print,, Grade A”
// 80-90%---------------------- Print,, Grade B”
// 60-80%---------------------- Print,, Grade C”
// Below 60%------------------Print,, Grade D” 

#include <stdio.h>
int main() {
    float sub1, sub2, sub3, sub4, sub5;
    float total, percentage;
    printf("Enter marks of five subjects: ");
    scanf("%f %f %f %f %f", &sub1, &sub2, &sub3, &sub4, &sub5);
    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = (total / 500) * 100; 
    printf("Percentage = %.2f%%\n", percentage);
    if (percentage >= 90 && percentage <= 100) {
        printf("Grade A\n");
    } 
    else if (percentage >= 80 && percentage < 90) {
        printf("Grade B\n");
    } 
    else if (percentage >= 60 && percentage < 80) {
        printf("Grade C\n");
    } 
    else if (percentage < 60) {
        printf("Grade D\n");
    } 
    else {
        printf("Invalid percentage.\n");
    }
    return 0;
}  