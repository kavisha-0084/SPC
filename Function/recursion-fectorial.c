#include <stdio.h>
//int main(){
    // int n = 5;
    // int sum =1;
    // for(int i=1;i<=5;i++){
    //     sum= sum*i;
    // }
    // printf("Fectorial of %d is %d",n,sum);
//}
int factorial(int n){
    if (n==0){
        return 1;
    }else{
        return n*factorial(n-1);
    }
}
int main(){
    int n = 5;
    printf("Factorial of %d is %d",n,factorial(n));
}