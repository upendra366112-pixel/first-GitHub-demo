#include <stdio.h>
int main() {
 int days, icuDays, generalDays;
 float generalCost = 0, icuCost = 0, totalBill, serviceCharge, discount = 0;
 printf("Enter number of days in general ward: ");
 scanf("%d", &generalDays);
 printf("Enter number of days in ICU: ");
 scanf("%d", &icuDays);
 generalCost = generalDays * 500;
 icuCost = icuDays * 2500;
 if (generalDays > 10) {
 discount = generalCost * 0.05;
 generalCost -= discount;
 }
 totalBill = generalCost + icuCost;
 serviceCharge = totalBill * 0.10;
 totalBill += serviceCharge;
 printf("Discount on general ward charges: %.2f\n", discount);
 printf("Total service charges: %.2f\n", serviceCharge);
 printf("Total bill: %.2f\n", totalBill);
 return 0;
}