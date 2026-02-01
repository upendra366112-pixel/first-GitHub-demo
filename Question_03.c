#include<stdio.h>
int main(){
    int a = 5;
    int b = 6;
    printf("a<b && b>0: %d\n",  a<b && b>0);
    printf("a>b || b>0:  %d\n", a>b || b>0);
    printf("!(a<b):  %d\n", !(a<b));
    return 0;
}