#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){//reads in 4 single digit nos to return them into a single 4 digit no
    int a,b,c,d;
    int final=0;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    final=a*1000+b*100+c*10+d;
    printf("%d",final);
return 0;
}
