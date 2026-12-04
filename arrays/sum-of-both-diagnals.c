#include <stdio.h>
int main(){
    int n=3,i,j;
    int primary=0,secondary=0,twoD[3][3]={{1,12,3},{4,55,6},{7,88,19}};
    for(i=0;i<3;i++){
        primary=primary+twoD[i][i];
        secondary= secondary+twoD[i][n-1-i];
    }
    printf("%d %d",primary,secondary);
}