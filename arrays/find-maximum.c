#include <stdio.h>
int main(){
    int a[10][10],r,c,i,j,max;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n=======================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("\n=======================\n");
    for(j=0;j<r;j++){
        max = a[0][j];
        for(i=1;i<c;i++){
            if(a[i][j]>max){
                max=a[i][j];
            }

        }
        printf("%d ",max);
    }

}