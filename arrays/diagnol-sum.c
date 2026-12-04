#include <stdio.h>
int main(){
    int first[10][10],r=4,c=4,i,j,primary=0,secondary=0;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r;i++){
        primary +=first[i][i];
        secondary +=first[i][r-1-i];
    }
    int total = primary+secondary;
    if(r%2 != 0){
        total -= first[r/2][r/2];
    }
    printf("Primary Diagonal Sum = %d\n",primary);
    printf("Secondary Diagonal Sum = %d\n",secondary);
    printf("Total Diagonal Sum = %d",total);
}