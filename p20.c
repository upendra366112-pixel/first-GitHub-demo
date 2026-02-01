#include<stdio.h>
int main(){
	#include <stdio.h>

int main() {
    int row, col;

    // Taking number of rows and columns
    printf("Enter the number of rows: ");
    scanf("%d", &row);

    printf("Enter the number of columns: ");
    scanf("%d", &col);

    // Declaring 2D array using variable length arrays (VLA)
    int arr[row][col];

    // Input elements
    printf("Enter elements of the array:\n");
    
    for (i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Printing the 2D array
    printf("The 2D array is:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");  // Move to next row
    }

    return 0;
}
}
