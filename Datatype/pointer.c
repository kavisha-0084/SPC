#include <stdio.h>
int main(){
    int x =10;
    int *ptr = &x;
    printf("%d",x);
   *ptr = 45;
    printf("%d",x);
}