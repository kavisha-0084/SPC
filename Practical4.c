#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){//to find yrs,weeks,days
    int d,a,yrs,mon,weeks,days;
    scanf("%d",&d);
    yrs=d/365;
    weeks=(d%365)/7;
    days=(d%365)%7;
    printf("%dyears %dweeks %ddays",yrs,weeks,days);
}
