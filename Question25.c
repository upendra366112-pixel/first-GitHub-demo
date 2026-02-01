#include <stdio.h>

int main() {
    int num = 50;       
    int *ptr;           

    ptr = &num;     

    printf("Value of num using pointer: %d\n", *ptr);
    printf("Address of num: %p\n", ptr);

    return 0;
}