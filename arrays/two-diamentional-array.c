#include <stdio.h>
int main(){
    int matrix1[2][3]={{4,6,7},{8,3,1}};
    int matrix2[2][3]={{24,36,17},{18,13,11}};
    int sum[2][3];
    //printf("%d",matrix[0][0]);
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            sum[i][j]= matrix1[i][j]+matrix2[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("%d ",matrix1[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("%d ",matrix2[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    printf("\n");

}