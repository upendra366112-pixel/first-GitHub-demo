#include<stdio.h>
int main(){
    char i = 'A'; 
    char* j = &i;
    float k = 5.232;
    float* k1 = &k;
    printf("The address of i is %p\n", &i);
    printf("The address of is %u\n", j );
    printf("The address of i is %u\n", &k);

    printf("The value at address j is %d\n", *(&i));
    return 0;
} 