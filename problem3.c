//  write a program to change the value of the variable to ten times of its current value.

#include<stdio.h>
void change_to_thirty_times(int* a){
    *a  = *a  * 10;
}
int main(){
    int x = 45;
    printf("The value of x is %d\n", x);\
    change_to_thirty_times(&x);
    printf("The volue of x is %d\n", x);
    return 0;

 }