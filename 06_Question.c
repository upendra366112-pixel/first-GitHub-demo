// Q6. Write a program to input three integers and display whether they can represent the sides of
// a right-angled triangle using nested if statements.
// (Hint: Use Pythagoras theorem)

#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three integers (sides of a triangle): ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > 0 && b > 0 && c > 0) {
        if (a >= b && a >= c) {
            if (a * a == b * b + c * c) {
                printf("It is a Right-Angled Triangle.\n");
            } else {
                printf("It is NOT a Right-Angled Triangle.\n");
            }
        } else {
            if (b >= a && b >= c) {
                if (b * b == a * a + c * c) {
                    printf("It is a Right-Angled Triangle.\n");
                } else {
                    printf("It is NOT a Right-Angled Triangle.\n");
                }
            } else {
                if (c * c == a * a + b * b) {
                    printf("It is a Right-Angled Triangle.\n");
                } else {
                    printf("It is NOT a Right-Angled Triangle.\n");
                }
            }
        }
    } else {
        printf("Sides must be positive integers.\n");
    }

    return 0;
}
