#include <stdio.h>
int main(){
    int r=3,c=3,i,j,k,temp;
    int twoD[3][3]={{23,45,1},{13,52,7},{123,4,9}};
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r;i++){
        for(j=0;j<c-1;j++){
            for(k=0;k<c-1-j;k++){
                //printf("%d,%d ",i,c-j-1);
                if(twoD[i][k]>twoD[i][k+1]){
                    temp= twoD[i][k];
                    twoD[i][k]=twoD[i][k+1];
                    twoD[i][k+1] = temp;
                }
            }
            printf("\n");
        }
    }

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
}