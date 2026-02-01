

#include <stdio.h>

int main()
{
    int x = 2;
    int a[x][x], b[x][x], c[x][x];
    int i ,j,k;
    
    printf("Enter the Element of Matrix A\n");
    for(i=0 ; i<x; i++){
        for(j=0; j<x; j++){
            scanf("%d", &a[i][j]);
        }
    }
    
    printf("Enter the Element of Matrix B\n");
    for(i=0 ; i<x; i++){
        for(j=0; j<x; j++){
            scanf("%d", &b[i][j]);
        }
    }
    
for(i=0; i<x; i++){
    for(j=0; j<x; j++){
        c[i][j] = 0;
        for(k=0; k<x;k++){
            c[i][j] += a[i][k]*b[k][j];
        }
    }
}

printf("Multiplication of  C :\n");
for(i=0; i<x; i++){
    for(j=0; j<x; j++){
        printf("%d  ", c[i][j]);
    }
    printf("\n");
}



    
    

    return 0;
}
