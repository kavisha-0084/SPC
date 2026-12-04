#include <stdio.h>
int main(){
    char myself[1];
    printf("Enter a sentence :");
    scanf("%[^\n]",myself);
    printf("About myself : %s\n",myself);
    return 0;
}