#include <stdio.h>
int main(){
    int x=20;
    int *mypointer=&x;
    printf("Value of X is :%d:\n",x);
    printf("Address of X is : %p:\n",&x);
    printf("Pointer mypointer stores  of X is : %p:\n",mypointer);
    printf("Value at address stores  of mypointer : is %p:\n",*mypointer);

}