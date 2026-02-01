#include<stdio.h>
int main(){
	int s1, s2, s3, s4, s5, total;
	float percentage;
	printf("Enter marks of 5 subjects: ");
	scanf("%d %d %d %d %d", &s1, &s2, &s3, &s4, &s5);
	total = s1 + s2 + s3 + s4 + s5;
	percentage = total/5.0;
	printf("Total = %d\n", total);
	printf("percentage = %.2f%%", percentage);
	
	return 0;
}
