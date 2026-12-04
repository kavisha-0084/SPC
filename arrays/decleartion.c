#include <stdio.h>
int main(){
    int arr[7]= {2,74,6,31,78,66,23};
    printf("=======================\n%d\n",arr[0]);
    arr[0]=42;
    printf("=======================\n%d\n",arr[0]);
    for(int i=0;i<= 4;i++){
        printf("%d\n",arr[i]);
    }
    printf("=======================");
    for(int i=4;i>=0;i--){
        printf("\n%d",arr[i]);
    }
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("\n=======================\n%d",size);
    printf("\n=======================\n%d",sizeof(arr));
    printf("\n=======================\n%d",sizeof(arr[0]));
    float arrF[7]= {2.04,74.90,6.68,31.46,78.34,66.47,23.59};
    float size1 = sizeof(arrF)/sizeof(arrF[0]);
    printf("\n=======================\n%f",size1);
    printf("\n=======================\n%f",sizeof(arrF));
    printf("\n=======================\n%f",sizeof(arrF[0]));

}