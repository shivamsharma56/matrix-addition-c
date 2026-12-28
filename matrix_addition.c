#include <stdio.h>
int main (){

    int n,i,j; 
    /*
    n - accepting value from user
    i - represents rows
    j - represents columns
    */

    printf("Matrix addition Program in C\n");

    printf("Enter order of matrix (1 to 10) : ");

    if(scanf("%d",&n) !=1 || n<1 || n>10){
        printf("Invalid order !\n");
        return 1;
    }

    int A[n][n], B[n][n], sum[n][n];

    printf("\nEnter elements of matrix A (row by row, space or comma separated):\n");
    for (i = 0; i < n; i++) {
        printf("Row %d: ", i + 1);
        for (j = 0; j < n; j++) {
            if (scanf("%d", &A[i][j]) != 1) {
                printf("Invalid input!\n");
                return 1;
            }
             scanf("%*[,]");   // skips the commas
        }
    }

    printf("\nEnter elements of matrix B (row by row, space or comma separated):\n");
    for (i = 0; i < n; i++) {
        printf("Row %d: ", i + 1);
        for (j = 0; j < n; j++) {
            if (scanf("%d", &B[i][j]) != 1) {
                printf("Invalid input!\n");
                return 1;
            }
            scanf("%*[,]");
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("\nSum of matrices:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

    

