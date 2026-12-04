#include <stdio.h>
int main(){
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age >= 18){
        if(citizen=='y'|| citizen =='Y'){
            printf("Eligiable to vote");
        }else{
            printf("Not eligiable to vote");
        }
        
    }else{
        printf("Not eligiable to vote");
    }
    return 0;
}