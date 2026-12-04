#include <stdio.h>
#include <string.h>

int main() {
   char str[10]="Hello";
   int i,j;
   char temp;
   j= strlen(str)-1;
   printf("%d",j);
   for(i=0;i<j;i++,j--){
       
        temp = str[i];
        str[i]= str[j];
        str[j]=temp;
   }
   printf("\n %s ",str);
}
