// write a program  using a function which calculates the sum and  average of two numbers . use pointers and print  the values of sum and average in main().
#include <stdio.h>

// Function to calculate sum and store in pointer
void sum(int a, int b, int *s) {
    *s = a + b;
}

// Function to calculate average and store in pointer
void average(int a, int b, float *avg) {
    *avg = (a + b) / 2.0;
}

int main() {
    int x = 4, y = 6;
    int s;
    float avg;

    // Pass addresses of s and avg
    sum(x, y, &s);
    average(x, y, &avg);

    printf("The sum is %d\n", s);
    printf("The average is %.2f\n", avg);

    printf("The address of sum is %p and of average is %p\n", (void*)&s, (void*)&avg);

    return 0;
}
