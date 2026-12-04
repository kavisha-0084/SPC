#include <stdio.h>
int main(){
    int arr[100],n,pos,i;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    scanf("%d",&pos);
    for(i=pos;i<=n-2;i++){
        arr[pos]=arr[pos+1];
        pos++;
    }
    for(i=0;i<=n+1;i++){
        printf("%d ",arr[i]);
    }
}