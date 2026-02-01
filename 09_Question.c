//Q9. Write a program to input a year and a month number, then print how many days are in that
//month, considering leap year logic

#include<stdio.h>
// Function to check a leap year
int isLeapYear(int year) {
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

int main() {
    int year, month, days;
    printf("Enter a year: ");
    scanf("%d", &year);

    printf("Enter a month number (1-12): ");
    scanf("%d", &month);
    switch (month) {
        case 1: case 3: case 5: case 7:
        case 8: case 10: case 12:
            days = 31;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        case 2:
            if (isLeapYear(year))
                days = 29;
            else
                days = 28;
            break;
        default:
            printf("Invalid month number. Please enter a number between 1 and 12.\n");
            return 1;
        }
    printf("Number of days in month %d of year %d: %d\n", month, year, days);

    return 0;
}


