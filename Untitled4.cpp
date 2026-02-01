#include<stdio.h>
int main(){
	float num, f;
	printf("Enter temperature in celsius: ");
	scanf("%f", &num);
	f = (1.8 * num) + 32;
	printf("fahrenhrit = %.2f", f);
	return 0;
}
