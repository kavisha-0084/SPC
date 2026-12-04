#include <stdio.h>
int main(){
    int a =251;
    int *ptr = &a;
    printf("%p\n",a);
    printf("%d\n",*ptr);
}