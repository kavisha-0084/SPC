#include <stdio.h>
int main(){
    int arr[5];
    int i;
    printf("Enter 5 elements of an array : \n");
    for(i=0;i<5;i++){
        printf("Enter %d element :",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Entered elements of an array is : \n");
    for(i=0;i<5;i++){
        printf("Value of %d elements is %d \n",i+1,arr[i]);
    }
}