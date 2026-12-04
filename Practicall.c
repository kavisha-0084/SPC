#include<stdio.h>
#include<stdlib.h>
int main(void){
//stdlib.h required for:
//malloc(uninitialised),calloc(initialised to zero),realloc(resizes),free(releases)
int a=10;
int *p=&a;//used for dynamic memory(runtime) allocation
int *k=malloc(5*sizeof(int));//colby address and values
int *f=calloc(5,sizeof(int));
printf("Value of a=%d\n",a);
printf("address of a=%p\n",(void*)&a);
printf("address stored in p=%p\n",(void*)p);
printf("value using pointer=%d\n",*p);
}
