// Q10. Write a program to input an employee’s age, gender, and years of experience, and check eligibility
// for promotion as per given conditions:
//  Age > 30 and experience ≥ 5 → “Eligible”
//  Age < 30 but experience ≥ 8 → “Eligible under fast track”


#include <stdio.h>

int main() {
    int age, experience;
    char gender;
    printf("Enter employee's age: ");
    scanf("%d", &age);

    printf("Enter employee's gender (M/F): ");
    scanf(" %c", &gender); 

    printf("Enter years of experience: ");
    scanf("%d", &experience);
    if (age > 30 && experience >= 5) {
        printf("Eligible\n");
    } else if (age < 30 && experience >= 8) {
        printf("Eligible under fast track\n");
    } else {
        printf("Not eligible\n");
    }

    return 0;
} 