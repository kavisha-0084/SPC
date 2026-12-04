#include <stdio.h>
int main(){
    int twoD[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int transposeD[3][3],i,j,temp;
    printf("\n===================\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
    printf("\n===================\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            temp= twoD[i][j];
            twoD[i][j]=transposeD[j][i];
            transposeD[j][i]=temp;
        }
        printf("\n");
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d ",transposeD[i][j]);
        }
        printf("\n");
    }
    printf("\n===================\n");
}