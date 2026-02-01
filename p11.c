#include<stdio.h>
int main(){
	int a, b, choice;
	printf("Enter two numbers: ");
	scanf("%d %d", &a, &b);
    printf("1.Add\n2.Sub\n3.Mul\n4.Div\nEnter choice: ");
    scanf("%d", &choice);
    switch(choice){
    	case 1:
    	    printf("sum = %d", a+b);
    	    break;
    	case 2:
    		 printf("sub = %d", a-b);
    		 break;
    	case 3:
    		printf("mut = %d", a*b);
    		break;
    	case 4:
    		printf("div = %d", a/b);
    		break;
    	default:
    		printf("Invalid choice");
			
			
    		
	}
	
}
