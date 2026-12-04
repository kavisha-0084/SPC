#include <stdio.h>
int main(){
    int myarray[6]= {56,23,86,13,24,66};
    int n = sizeof(myarray)/sizeof(myarray[0]);
    int first =0,last = n-1;
    for(int i=0;i<n;i++){
        printf("%d ",myarray[i]);
    }
    printf("\n");
    while(first < last){
        int temp = myarray[first];
        myarray[first]= myarray[last];
        myarray[last]= temp;
        first++;
        last--;
    }
    for(int i=0;i<n;i++){
        printf("%d ",myarray[i]);
    }

}