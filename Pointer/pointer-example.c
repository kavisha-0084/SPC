#include<stdio.h>
int main(){
    int arr[5]= {11,72,43,4,15};
    int *p = arr;
    int sum = 0;
    for(int i=0;i<5;i++){
        //printf("%d ",*(p+i));
        sum = sum + *(p+i);
    }
    printf("%d",sum);
}