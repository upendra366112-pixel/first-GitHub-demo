// Q2. Write a program to input the number of electricity units consumed and calculate the bill
// according to the given rules:
//  Up to 100 units → ₹1.5/unit
//  101–200 units → ₹2.5/unit
//  201–300 units → ₹4/unit
//  Above 300 units → ₹5/unit
//  Add 10% surcharge if total bill exceeds ₹1000.



#include <stdio.h>

int main() {
    int units;
    float bill = 0.0, surcharge = 0.0;

    printf("Enter the number of electricity units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        bill = units * 1.5;
    } else if (units <= 200) {
        bill = (100 * 1.5) + (units - 100) * 2.5;
    } else if (units <= 300) {
        bill = (100 * 1.5) + (100 * 2.5) + (units - 200) * 4;
    } else {
        bill = (100 * 1.5) + (100 * 2.5) + (100 * 4) + (units - 300) * 5;
    }

    // Add 10% surcharge if bill exceeds ₹1000
    if (bill > 1000) {
        surcharge = bill * 0.10;  
        bill += surcharge;
    }

    printf("\nElectricity Units Consumed: %d", units);
    printf("\nTotal Bill:  %.2f\n", bill);

    return 0;
}