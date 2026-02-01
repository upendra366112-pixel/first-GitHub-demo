#include <stdio.h>
int main() {
 int choice;

 printf("The choice Menu:\n");
 printf("1. Start\n");
 printf("2. Stop\n");
 printf("3. Pause\n");
 printf("4. Exit\n");

 printf("Enter your choice: ");
 scanf("%d", &choice);

 switch (choice) {
 case 1:
 printf("Starting...\n");
 break;
 case 2:
 printf("Stopping...\n");
 break;
 case 3:
 printf("Pausing...\n");
 break;
 case 4:
 printf("Exiting...\n");
 break;
 default:
 printf("Invalid choice!\n");
 }
 return 0;
} 