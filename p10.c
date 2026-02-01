#include <stdio.h>

int main() {
    int s1, s2, s3, s4, s5, total;
    float per;

    printf("Enter marks of 5 subjects: ");
    scanf("%d%d%d%d%d", &s1, &s2, &s3, &s4, &s5);

    total = s1 + s2 + s3 + s4 + s5;
    per = total / 5.0;
    printf("Total = %d\n", total);
    printf("Percentage = %.2f%%\n", per);

    if(per >= 90){
        printf("Grade A");
    }
    else if(per >= 80){
        printf("Grade B");
    }
    else if(per >= 60){
        printf("Grade C");
    }
    else{
        printf("Grade D");
    }
}

