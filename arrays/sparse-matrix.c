#include <stdio.h>
int main(){
    int twoD[10][10],i,j,r=3,c=3,zero=0;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twoD[i][j]);
            if(twoD[i][j]==0){
                zero++;
            }
        }
    }
    int total = r*c;
    printf("Zero Elements = %d",zero);
    printf("Total Elements = %d",total);
    if(zero> total/2){
        printf("Sparse Matrix");
    }else{
        printf("Not a Sparse Matrix");
    }
}