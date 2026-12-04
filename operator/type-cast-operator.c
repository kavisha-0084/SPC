#include <stdio.h>
int main(){
    float result;
    int num=11;
    result = num;
    printf("%.2f \n",result);
    int a=10;int b=20;
    int largest = (a>b)?a:b;
    printf("%d \n",largest);
    int c = (10,20,30);
    printf("%d \n",c);
    double x=10;
    printf("%d \n",sizeof(x));
}