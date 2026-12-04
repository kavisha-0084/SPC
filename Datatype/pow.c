#include <stdio.h>
int main(){
    int n,i,power=1;
    printf("Enter a number :");
    scanf("%d",&n);
    for(i=0;i<=10;i++){
        power = power*n;
        printf("%d ^ %d = %d\n",n,i,power);
    }
}