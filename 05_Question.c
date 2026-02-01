// Q5. Write a program to input a character and check whether it is:
//  Alphabet (uppercase/lowercase)
//  Digit
//  Special character

#include<stdio.h>
int main(){
	char ch;
	printf("Enter a character: ");
	scanf("%c",&ch);
	
	switch(1){
		case 1:
			if((ch>= 'A' && ch<= 'Z') || (ch>= 'a' && ch<= 'z')){
				printf("It is an Alphabet\n");
				break;
			}
	    case 2:
		if(ch>='0' && ch<='9'){
			printf("It is a Digit\n");
			break;
		} 
		default:
			printf("It is a special character\n");
	}
	return 0;
}