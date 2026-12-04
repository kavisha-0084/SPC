#include <stdio.h>
int main(){
    int twoD[3][4]={{1,22,54,22},{31,81,65,32},{33,55,22,21}};
    int i,j,max;
    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<3;i++){
        max=twoD[i][0];
        for(j=0;j<4;j++){
            if(max < twoD[i][j]){
                max = twoD[i][j];
            }
            
        }
        printf("\n%d",max);
    }
    printf("\n=======================\n");
    for(j=0;j<4;j++){
        max=twoD[j][0];
        for(i=0;i<3;i++){
            if(max > twoD[j][i]){
                max = twoD[j][i];
            }
            
        }
        printf("\n%d",max);
    }

}