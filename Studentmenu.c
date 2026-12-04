#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define FILE_NAME "students.txt"
typedef struct Node{
    char name[30];
    int rollno;
    char class[4];
    char course[30];
    struct Node *next;
}Node;

//creating node
Node *createNode(char name[30],int rollno,char class[4],char course[30]) {
    Node *newNode=(Node*)malloc(sizeof(Node));
    if(newNode==NULL){
        printf("MEMORY ALLOCATION FAILED\n");
        return NULL;
    }
    strcpy(newNode->name,name);
    newNode->rollno=rollno;
    strcpy(newNode->course,course);
    strcpy(newNode->class,class);
    newNode->next=NULL;
    return newNode;
}
//list saved in a file
void saveToFile(Node *head){
    FILE *file=fopen(FILE_NAME,"w");
    if(file==NULL){
        printf("Error saving records to file\n");
        return;
    }
    Node *temp=head;
    while(temp!=NULL){
        fprintf(file,"%d|%s|%s|%s\n",temp->rollno,temp->name,temp->class,temp->course);
        temp=temp->next;
    }
    fclose(file);
}
//getting records from file for further fns
Node* loadFromFile(){
    FILE *file=fopen(FILE_NAME,"r");
    if(file==NULL){
        return NULL;
    }
    Node *head=NULL;
    char name[30],course[30],class[4];
    int rollno;
    char line[100];
    while(fgets(line,sizeof(line),file)){
        char *token=strtok(line,"|");
        if(token==NULL)continue;
        rollno=atoi(token);

        token=strtok(NULL,"|");
        if(token==NULL)continue;
        strcpy(name,token);

        token=strtok(NULL,"|");
        if(token==NULL)continue;
        strcpy(class,token);

        token=strtok(NULL,"\n");
        if(token==NULL)continue;
        strcpy(course,token);

        Node* newNode=createNode(name,rollno,class,course);
        if(newNode!=NULL){
            newNode->next=head;
            head=newNode;
        }

    }
    fclose(file);
    return head;
}

Node* deletenode(Node *head,int rollno){
    if (head==NULL){
        printf("Empty node\n");
        return NULL;
    }
    Node *temp=head;
    Node *prev=NULL;

    if (temp!=NULL && temp->rollno==rollno){
        Node *head=temp->next;
        free(temp);
        printf("STUDENT DELETED\n");
        saveToFile(head);
        return head;
    }
    while(temp!=NULL && temp->rollno!=rollno){
        prev=temp;
        temp=temp->next;
    }
    if (temp==NULL){
        printf("STUDENT NOT FOUND\n");
        return head;
    }
    prev->next=temp->next;
    free(temp);
    printf("STUDENT DELETED\n");
    saveToFile(head);
    return head;
}
Node* searchnode(Node *head,int rollno){
    Node *temp=head;
    while(temp!=NULL){
        if(temp->rollno==rollno){
        return temp;
    }
    temp=temp->next;
}
return NULL;
}
void showall(Node *head){
    if(head==NULL){
        printf("NO STUDENTS FOUND \n :( EMPTY LIST\n");
    }
    Node *temp=head;
    while(temp!=NULL){
    printf("ROLLNO: %d |NAME: %s |CLASS: %s |COURSE: %s\n",temp->rollno,temp->name,temp->class,temp->course);
    temp=temp->next;
}
}
void freeEntireList(Node *head){
    Node *temp;
    while(head!=NULL){
        temp=head;
        head=head->next;
        free(temp);
    }
}

int main(){
    int i;
    char name[30];
    int rollno;
    char course[30];
    char class[4];
    char choice=' ';
    Node *head=loadFromFile();
    while(1){
    printf("\n~~~~~~~~~~~~~MENU~~~~~~~~~~~~~~\n SELECT  LETTER ACCORDING TO YOUR CHOICE \n A.Enter new student \n B.Delete a student \n C.Search a student \n D.Edit a student \n E.Show all students \n F.Exit\n");
    scanf(" %c",&choice);

    int exitProgram=0;

    switch(choice){
        case 'A':
        case 'a':{
        printf("NEW STUDENT\n");
        while (getchar() !='\n');
        printf("Enter the name:\n");
        fgets(name,sizeof(name),stdin);
        printf("Enter the class:\n");
        fgets(class,sizeof(class),stdin);
        printf("Enter the rollno:\n");
        scanf("%d",&rollno);
        while (getchar() !='\n');
        printf("Enter the course:\n");
        fgets(course,sizeof(course),stdin);
        Node *student=createNode(name,rollno,class,course);
        if(student!=NULL){
            student->next=head;
            head=student;
        printf("\nSTUDENT SAVED~~\n %s %d %s %s",name,rollno,class,course);
        saveToFile(head);}
        break;}

        case 'B':
        case 'b':{
        printf("TO DELETE~\n");
        printf("ENTER THE STUDENT'S ROLL NO. TO DELETE THE STUDENT: ");
        scanf("%d",&rollno);
        deletenode(head,rollno);
        break;}

        case 'C':
        case 'c':{
        printf("SEARCH\n");
        printf("ENTER THE STUDENT'S ROLL NO TO SEARCH FOR THE STUDENT: ");
        scanf("%d",&rollno);
        Node *found=searchnode(head,rollno);
        if(found!=NULL){
            printf("STUDENT FOUND\n");
            printf("ROLLNO:%d |NAME:%s |CLASS:%s |COURSE:%s\n",found->rollno,found->name,found->class,found->course);
        }
        else{printf("STUDENT NOT FOUND\n");}
        break;}

        case 'D':
        case 'd':{
        printf("EDIT~\n");
        printf("ENTER THE STUDENT'S ROLL NUMBER TO EDIT: ");
        scanf("%d",&rollno);
        Node *toEdit=searchnode(head,rollno);
        if(toEdit!=NULL){
            int editChoice=0;
            printf("STUDENT FOUND\n");
            printf("ROLLNO:%d |NAME:%s |CLASS:%s |COURSE:%s\n",toEdit->rollno,toEdit->name,toEdit->class,toEdit->course);
            printf("Enter data to change : 1.Name,2.Class,3.Course\n");
            scanf("%d",&editChoice);
            while(getchar()!='\n');
            if (editChoice==1){
                printf("Enter new name:");
                fgets(toEdit->name,sizeof(toEdit->name),stdin);
                toEdit->name[strcspn(toEdit->name,"\n")]=0;
                printf("Name updated\n");
                saveToFile(head);
            }
            if (editChoice==2){
                printf("Enter new class:");
                fgets(toEdit->class,sizeof(toEdit->class),stdin);
                toEdit->class[strcspn(toEdit->class,"\n")]=0;
                printf("Class updated\n");
                saveToFile(head);
            }
            if (editChoice==3){
                printf("Enter new course");
                fgets(toEdit->course,sizeof(toEdit->course),stdin);
                toEdit->course[strcspn(toEdit->course,"\n")]=0;
                printf("course updated");
                saveToFile(head);
            }
            else{
                printf("Student not found");
            }
        }
        break;}

        case 'E':
        case 'e':{
        printf("~ALL STUDENTS~\n");
        showall(head);
        break;}

        case 'F':
        case 'f':{
        printf("EXITING");
        freeEntireList(head);
        exitProgram=1;
        return 0;
        break;}
    }
}
}
