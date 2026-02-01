#include<stdio.h>
int main(){
    int i = 72;
    int*  j = &i; // j is pointing to i 
    int k = 67;
    printf("The address of is %u\n", &i);
    printf("The address of is %u\n", j );
    printf("The address of i is %u\n", &k);

    printf("The value at address j is %d\n", *j);

    return 0;
}