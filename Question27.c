#include <stdio.h>
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s; 
    printf("Enter student name: ");
    scanf(" %[^\n]", s.name); 
    printf("Enter student roll number: ");
    scanf("%d", &s.rollNo);
    printf("Enter student marks: ");
    scanf("%f", &s.marks);
    printf("\n--- Student Details ---\n");
    printf("Name Number : %s\n", s.name);
    printf("Roll Number : %d\n", s.rollNo);
    printf("Marks Number : %.2f\n", s.marks);

    return 0;
}
