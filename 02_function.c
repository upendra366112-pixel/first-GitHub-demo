#include<stdio.h>
// function prototype
int sum(int, int);
// function definition
int sum(int x, int y){
    // printf("THe sum is %d\n", x+y);
    return x+y;

}
int main(){
    int a = 1;
    int b = 5;
   int c = sum(a,b);  // fuction call
   printf("%d\n", c);

    int a1 = 40;
    int b1 = 40;
     int c1 = sum(a1, b1);  // fuction call
     printf("%d\n", c1);

    int a2 = 19;
    int b2 = 20;
    int c2 = sum(a2, b2); // fuction call
    printf("%d\n", c2);
    return 0;
}
