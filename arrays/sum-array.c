#include <stdio.h>
int main(){
    int myarray[5]= {56,23,86,24,66};
    int n = sizeof(myarray)/sizeof(myarray[0]);
    int sum =0;
    for(int i=0;i<n;i++){
        sum =sum + myarray[i];
    }
    printf("%d",sum);
}