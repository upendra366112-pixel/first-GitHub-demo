// Q1. Write a program to accept marks of five subjects, calculate total and percentage, and 
// display the grade according to the following conditions:
//  90–100 → Grade A+
//  80–89 → Grade A
//  70–79 → Grade B
//  60–69 → Grade C
//  50–59 → Grade D
//  Below 50 → Fail


#include <stdio.h>
int main() {
    float sub1, sub2, sub3, sub4, sub5;
    float total, percentage;
    printf("Enter marks for Subject 1: ");
    scanf("%f", &sub1);

    printf("Enter marks for Subject 2: ");
    scanf("%f", &sub2);

    printf("Enter marks for Subject 3: ");
    scanf("%f", &sub3);

    printf("Enter marks for Subject 4: ");
    scanf("%f", &sub4);

    printf("Enter marks for Subject 5: ");
    scanf("%f", &sub5);
    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = total / 5;

    printf("\nTotal Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 90 && percentage <= 100) {
        printf("Grade: A+\n");
    }
     else if (percentage >= 80 && percentage < 90) {
        printf("Grade: A\n");
    }
     else if (percentage >= 70 && percentage < 80) {
        printf("Grade: B\n");
    }
     else if (percentage >= 60 && percentage < 70) {
        printf("Grade: C\n");
    }
     else if (percentage >= 50 && percentage < 60) {
        printf("Grade: D\n");
    }
     else if (percentage < 50 && percentage >= 0) {
        printf("Grade: Fail\n");
    }
     else {
        printf("Invalid Please enter valid marks\n");
    }

    return 0;  
}