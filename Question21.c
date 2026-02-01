// Program to Calculate the Sum of All Elements in a
// 2D Array.
#include<stdio.h>
int main(){
    int rows, columns, sum = 0;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &columns);
    int arr[rows][columns];

    printf("Enter elements of the array:\n");
    for(int i=0; i<rows; i++){
        for(int j=0; j<columns; j++){
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
            sum += arr[i][j];
        }
    }
    printf("sum of all elements = %d\n", sum);
     return 0;
    
}