#include <stdio.h>
int main(){
    int myarray[5]= {56,23,86,24,66};
    int n = sizeof(myarray)/sizeof(myarray[0]);
    int res = myarray[0];
    for(int i=0;i<n;i++){
        if(res < myarray[i]){
            res = myarray[i];
        }
    }
    printf("Arry Elements : \n");
    for(int i=0;i<n;i++){
        printf("%d ",myarray[i]);
    }
    printf("\nThe maximum value of the array is: %d",res);
    return 0;
}