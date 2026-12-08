#include <stdio.h>
// Array of Structures
struct Employee
{
    int id;
    char name[50];
    float salary;
};

// Array Within Structure
struct EmployeeList
{
    struct Employee emp[5];
};

int main()
{
    struct Employee e[5];
    struct EmployeeList list;
    int i;

    // Using Array of Structures
    printf("Enter details of 5 employees:\n");

    for(i = 0; i < 5; i++)
    {

        printf("\nEmployee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf(" %49[^\n]", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\n--- Array of Structures ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f\n", e[i].salary);
    }

    // Using Array Within Structure
    printf("\nEnter details again for array within structure:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &list.emp[i].id);

        printf("Enter Name: ");
        scanf(" %49[^\n]", list.emp[i].name);

        printf("Enter Salary: ");
        scanf("%f", &list.emp[i].salary);
    }

    printf("\n--- Array Within Structure ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", list.emp[i].id);
        printf("\nName: %s", list.emp[i].name);

        printf("\nSalary: %.2f\n", list.emp[i].salary);
    }

    return 0;
}
