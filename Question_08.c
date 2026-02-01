#include<stdio.h>
int main(){
    int x = 4, y = 3, z = 8;
    int result = --x * (y + z / x) - (x++ % y) > z && (y < z || x == y); 
    printf("x = %d, y = %d, z = %d\n", x, y, z);
    printf("Result = %d\n", result);
    return 0;


}