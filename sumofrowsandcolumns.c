#include<stdio.h>

int main(){

    int rowsum1=0,rowsum2=0,colsum1=0,colsum2=0,rows,cols,i,j;

    printf("Enter the number of row and column of matrix=\n");
    scanf("%d %d",&rows,&cols);

    int A[rows][cols],rowsum=0,colsum=0;
    printf("Enter the element of 1st mat\n");
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++)
            scanf("%d",&A[i][j]);
    }
            rowsum1 = A[0][0] + A[0][1];
            rowsum2 = A[1][0] + A[1][1];
            printf("Sum of row1 = %d\n",rowsum1);
            printf("Sum of row2 = %d\n",rowsum2);

            colsum1 = A[0][0] + A[1][0];
            colsum2 = A[0][1] + A[1][1];
            printf("Sum of col1=%d\n",colsum1);
            printf("Sum of col2 = %d\n",colsum2);

            
        return 0;

    }
