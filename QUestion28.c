#include <stdio.h>
struct Student {
    char name[50];
    int age;
    float marks;
};
int main() {
    struct Student s1 = {"Upendra Kumar", 20, 90.0};
    struct Student *ptr;
    ptr = &s1;
    printf("Student Name: %s\n", ptr->name);
    printf("Student Age: %d\n", ptr->age);
    printf("Student Marks: %.2f\n", ptr->marks);
    return 0; 
}