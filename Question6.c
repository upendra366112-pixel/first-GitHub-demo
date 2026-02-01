#include<stdio.h>
int sum(int n){
    if(n==1){
        return 1;
    }
    return sum(n-1) + n;
}
int main(){
    printf("The sum of first 5 natural number is %d", sum(5));
    return 0;
}