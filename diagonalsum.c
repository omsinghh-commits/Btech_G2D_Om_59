#include<stdio.h>

int main(){

    int i,j,mat[3][3];
    int diagonalsum=0;

    printf("Enter the elements of matrix\n");

for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        scanf("%d",&mat[i][j]);

    }
}
for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        if(i==j){
         diagonalsum += mat[i][j];
        }
    }
}
printf("Sum of the diagonal elements is =%d",diagonalsum);

return 0;
    
}