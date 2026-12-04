#include <stdio.h>
#define PI 3.14
int main(){
    const int a = 10;
    printf("%d\n",a);
    // a=20;
    int b = a*PI;
    printf("%d\n",b);
    return 0;
}