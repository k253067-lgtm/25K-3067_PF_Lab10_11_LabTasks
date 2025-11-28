#include <stdio.h>
#include <string.h>

struct Salary
{
    float basic;
    float bonus;
    float deductions;
};

struct Employee
{
    int id;
    char name[50];
    struct Salary sal;
};

void add(struct Employee *employees, int id, char name[], float basic, float bonus, float ded);
void display(struct Employee *employees);

int currentind = -1;

int main()
{
    struct Employee employees[20];
    int choice = 3;
    do
    {
        printf("1. Add Employee\n2. Display Salaries\n3. Exit\n");
        scanf("%d", &choice);
        getchar();

        if (choice == 1)
        {
            int eid;
            char ename[50];
            float bas, bon, ded;
            printf("Enter ID:\n");
            scanf("%d", &eid);
            getchar();
            printf("Enter Name:\n");
            fgets(ename, 50, stdin);
            ename[strcspn(ename, "\n")] = '\0';
            printf("Enter Basic Pay:\n");
            scanf("%f", &bas);
            printf("Enter Bonus:\n");
            scanf("%f", &bon);
            printf("Enter Deductions:\n");
            scanf("%f", &ded);
            getchar();

            add(employees, eid, ename, bas, bon, ded);
        }
        else if (choice == 2)
        {
            display(employees);
        }
    } while (choice != 3);

    return 0;
}

void add(struct Employee *employees, int id, char name[], float basic, float bonus, float ded)
{
    currentind += 1;
    employees[currentind].id = id;
    strcpy(employees[currentind].name, name);
    // accessing nested structure fields using dot notation
    employees[currentind].sal.basic = basic;
    employees[currentind].sal.bonus = bonus;
    employees[currentind].sal.deductions = ded;
}

void display(struct Employee *employees)
{
    for (int i = 0; i <= currentind; i++)
    {
        struct Employee e = employees[i];
        float net = e.sal.basic + e.sal.bonus - e.sal.deductions;

        printf("ID: %d,  Name: %s\n", e.id, e.name);
        printf("Basic: %.2f, Bonus: %.2f, Ded: %.2f\n", e.sal.basic, e.sal.bonus, e.sal.deductions);
        printf("Net Salary: %.2f\n\n", net);
    }
}