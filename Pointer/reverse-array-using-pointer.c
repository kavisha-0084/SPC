#include<stdio.h>
int main(){
    int x= 10;
    int myarray[5]= {33,14,98,34,27};
    int y=20;
    int *start = myarray;
    int *end = myarray+4;
    int temp;
    for(int i=0;i<5;i++){
        printf("%d ",myarray[i]);
    }
    //33 14 98 34 27
    printf("\n");
    // printf("%d ",*start);
    // printf("%d ",*end);
    printf("%d \n ",myarray);
    printf("%d \n ",&myarray);
    printf("%d \n ",x);
    printf("%d \n ",&x);
    printf("%d \n ",y);
    printf("%d \n ",&y);
    printf("%d \n ",myarray+1);
    printf("%d \n ",&myarray+1);
    // printf("%d ",myarray+1);
    // printf("%d ",myarray+2);
    // printf("%d ",myarray+3);
    // printf("%d ",start);
    // printf("%d ",end);
    while(start <end){
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    for(int i=0;i<5;i++){
        printf("%d ",myarray[i]);
    }
}