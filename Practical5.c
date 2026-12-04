#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){
    int age;
    char cit;
    scanf("%d %c",&age,&cit);
    if(age>18 || age==18 && (cit=='y'||cit=='Y')){
        printf("Can vote");}
        else{
            printf("Cant vote");}
}
