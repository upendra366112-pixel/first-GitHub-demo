#include<stdio.h>
int main(){
    for(int i=0; i<15; i++){
        if(i==7){
             continue; 
        }
        printf("The value is %d\n", i);
    }
    printf("for loop  is done!");

    return 0;

}