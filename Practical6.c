#include<stdio.h>
int power(int b,int E){
    if(E==0){
        return 1;
    }
    return b*power(b,E-1);
}
int main(){
    printf("%d",power(2,5));
}
