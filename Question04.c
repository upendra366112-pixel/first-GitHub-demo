//  4. WAP that accepts the temperature in Centigrade
// and converts into Fahrenheit using the formula
// f= (1.8*Celsius) +32. 

#include <stdio.h>
int main() {
    float celsius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (1.8 * celsius) + 32;
    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}