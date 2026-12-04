#include <stdio.h>
int add(int a,int b){
    int sum = a+b;
    return sum;
}
int main(){
    int result = add(4,5);
    printf("sum = %d",result);
}