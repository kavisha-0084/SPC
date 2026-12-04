#include <stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("Enter index no:  %d ",i);
        scanf("%d",&a[i]);
    }
    int largest = a[0];
    int second = 0;
    int found = 0;
    for(i=1;i<n;i++){//10 20 5 20 8 10 15
        if(a[i]>largest){
            second = largest;
            largest = a[i];
            found = 1;
        }
    }
    if(found){
        printf("%d",second);
    }else{
        printf("-1");
    }
}