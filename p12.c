#include<stdio.h>
int main(){
	int n , i, fact = 1;
	printf("Enter positive integer: ");
	scanf("%d", &n);
	if(n<0){
		printf("neative number  doesnt exist \n");
	}
	else{
		for(i=1; i<=n; i++){
			fact = fact*i;
		}
		printf("factorial  = %d", fact);
	}
	return 0;
	
}
