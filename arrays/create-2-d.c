#include <stdio.h>
int main(){
    int my2d1[2][3]={{5,8,2},{9,4,2}};
    int my2d2[2][3]={{15,18,12},{19,14,12}};
    int sum[2][3]={0};
    //printf("%d\n",my2d[0][0]);
    //printf("%d\n",my2d[1][2]);
    for(int i=0;i<=1;i++){
        for(int j=0;j<=2;j++){
            printf("%d ",my2d1[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0;i<=1;i++){
        for(int j=0;j<=2;j++){
            printf("%d ",my2d2[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0;i<=1;i++){
        for(int j=0;j<=2;j++){
            sum[i][j]= my2d1[i][j]+my2d2[i][j];
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0;i<=1;i++){
        for(int j=0;j<=2;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}