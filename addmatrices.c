#include<stdio.h>

int main(){

    int i,j,mat1[3][3],mat2[3][3],mat3[3][3];

    printf("enter the values for matrix1=\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            
            scanf("%d",&mat1[i][j]);
        }
    }
    printf("enter the values of matrix2=\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            
            scanf("%d\n",&mat2[i][j]);
        }
    }
    
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            mat3[i][j]=mat1[i][j]+mat2[i][j];

        }
    }

    
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("matrix3 = %d\n",mat3[i][j]);

        }
    }

    return 0;
}
    
