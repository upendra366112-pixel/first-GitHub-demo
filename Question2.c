#include<stdio.h>
float c3f(float);
float c3f(float c){
    return ((9*c)/5) + 32;
}
int main(){
    float c = 45;
    printf("celsius to fahrenheit for %f is %.2f", c3f(c));

    return 0;

}