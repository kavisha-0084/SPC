#include <stdio.h>
int main(){
    int num =10;
    int *ptr = &num;
    printf("Value of num %d \n",num);
    printf("Address of num %d \n",&num);
    printf("Value of ptr is %d \n",*ptr);
}