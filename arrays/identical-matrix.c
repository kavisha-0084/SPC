#include <stdio.h>
int main(){
    int first[10][10],second[10][10],i,j,r=3,c=3,flag=0;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    printf("\n=================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    printf("\n=================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(first[i][j] != second[i][j]){
                flag=1;
            }
        }
    }
    printf("\n=================\n");
    if(flag==1){
        printf("Matrices are Not Identical");
    }else{
        printf("Matrices are Identical");
    }
}
