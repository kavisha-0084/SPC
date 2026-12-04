#include <stdio.h>
int main(){
    int balance,amount;
    scanf("%d %d",&balance,&amount);
    int approved = amount>0 && amount%100 ==0 &&
    amount <= 20000 && balance-amount >= 500;
    printf("%s",approved?"Approved":"Rejected");
}