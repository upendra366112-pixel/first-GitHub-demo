// 2.  WAP program to print the sum of few subjects and
// find percentage.

#include<stdio.h>
int main(){
    int n, i;
    float marks, total = 0.0, percentage;
    printf("Enter number of subjects: ");
    scanf("%d", &n);
    for(i=1; i <= n; i++){
        printf("Enter marks for subjects %d: ", i);
        scanf("%f", &marks);
        total += marks; 
    }
    percentage = (total/ (n * 100)) * 100;
    printf("\n Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}