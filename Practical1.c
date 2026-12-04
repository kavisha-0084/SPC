#include <stdio.h>
#include <string.h>

int main(){

    int age=0;
    float gpa=0.0f;
    char grade='\0';
    char name[30]="";

    printf("ENTER YOUR AGE: ");
    scanf("%d",&age);

    printf("ENTER YOUR GPA: ");
    scanf("%f",&gpa);

    printf("ENTER YOUR GRADE: ");
    scanf(" %c",&grade);

    while (getchar() !='\n');
    printf("ENTER YOUR NAME: ");
    fgets(name,sizeof(name),stdin);
    name[strcspn(name,"\n")]='\0';

    printf("%s\n",name);
    printf("%d\n",age);
    printf("%.2f\n",gpa);
    printf("%c\n",grade);

return 0;
}
