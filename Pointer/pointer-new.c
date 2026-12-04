#include <stdio.h>
// int g =45;
// int calculatesum(){
    
//     printf("%d\n",g);
// }
int main(){
    // int x = 10;
    // printf("%d\n",x);
    // printf("%p\n",&x);
    // return 0;
    // int x=20;
    // int *ptr = &x;
    // printf("%d\n",x);
    // printf("%p\n",&x);
    // printf("%p\n",ptr);
    // printf("%d\n",*ptr);
    // return 0;
    // int a =25;
    // int *ptr = &a;
    // printf("%d\n",*ptr);
    // a= 65;
    // printf("%d\n",*ptr);
    // *ptr = 125;
    // printf("%d\n",a);
    // calculatesum();
    // int *f = &g;
    
    // printf("%d\n",*f);
    int a=10,b=20;
    int *p1 = &a;
    int *p2 = &b;
    printf("Before swap a= %d b= %d",a,b);
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("after  swap a= %d b= %d",a,b);



}