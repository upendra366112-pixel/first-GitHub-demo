#include <stdio.h>
int main(){
 char ch;
 scanf("%c",&ch);
 switch(ch){
 //digits
 case '0': case '1': case '2': case '3': case '4':
 case '5': case '6': case '7': case '8': case '9':
 printf("It is a digit");
 break;

 //vowels
 case 'A': case 'E': case 'I': case 'O': case 'U':
 case 'a': case 'e': case 'i': case 'o': case 'u':
 printf("It is a vowel");
 break;

 //consonants
 case 'B': case 'C': case 'D': case 'F': case 'G':
 case 'H': case 'J': case 'K': case 'L': case 'M':
 case 'N': case 'P': case 'Q': case 'R': case 'S':
 case 'T': case 'V': case 'W': case 'X': case 'Y':
 case 'Z':
 case 'b': case 'c': case 'd': case 'f':
 case 'g': case 'h': case 'j': case 'k': case 'l':
 case 'm': case 'n': case 'p': case 'q': case 'r':
 case 's': case 't': case 'v': case 'w': case 'x': case 'y': case 'z':
 printf("It is a consonant");
 break;
 //special characters
 default :
 printf("It is a special character");
 break;
 }
 return 0;
} 
