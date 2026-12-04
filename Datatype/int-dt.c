#include <stdio.h>
int main(){
    int mydeci,mybin[32],myrem,i=0;
    printf("Enter an decimal no :");
    scanf("%d",&mydeci);
    while(mydeci> 0){
        mybin[i++] = mydeci % 2;
        mydeci = mydeci/2;
    }
    for(int j=i-1;j>=0; j--){
        printf("%d",mybin[j]);
    }
}