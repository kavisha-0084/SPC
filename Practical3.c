#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){//to reverse a four digit number
    int a,b;
    scanf("%d",&a);
    b=a%10*1000+a/10%10*100+a/100%10*10+a/1000;
    printf("%d",b);
return 0;
}
