// Q11. Write a program to check if a person can donate blood:
//  Age ≥ 18 and ≤ 60
//  Weight ≥ 50 kg
//  If all conditions satisfied → “Eligible to donate

#include <stdio.h>

int main() {
    int age;
    float weight;
    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter weight (in kg): ");
    scanf("%f", &weight);
    if (age >= 18 && age <= 60) {
        if (weight >= 50) {
            printf("Eligible to donate blood\n");
        } else {
            printf("Not eligible to donate blood: Weight is less than 50 kg\n");
        }
    } else {
        printf("Not eligible to donate blood: Age is not between 18 and 60\n");
    }

    return 0;
}