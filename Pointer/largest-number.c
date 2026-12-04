#include<stdio.h>
int main(){
    int arr[5]= {55,77,88,99,12};
    int *p = arr;
    int max = *p;
    //printf("%d \n",arr); //6422280
    //printf("%d \n",&arr);//6422280
    //printf("%d \n",*p);  //55
    for(int i=0;i<5;i++){
        printf("%d \n",*p+i);
    }
    // 55
    // 56
    // 57
    // 58
    // 59
    for(int i=0;i<5;i++){
        printf("%d \n",*(p+i));
    }
    // 55
    // 77
    // 88
    // 99
    // 12
    for(int i=0;i<5;i++){
        if(*(p+i)>max){
            max = *(p+i);
        }
    }
    printf("Max : %d",max);
    //Max : 99
}