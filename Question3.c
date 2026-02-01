#include<stdio.h>
float force(float mass){
return mass *9.8;
}
int main(){
    float a = 45.0;
    printf("The value of force id %f\n", force(a));
    return  0; 

}