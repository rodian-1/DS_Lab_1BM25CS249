
#include <stdio.h>
#define SIZE 10

struct Employee
{
    int id;
    char name[30];
    float salary;
};

struct Employee hashTable[SIZE];
int occupied[SIZE] = {0};

int hashFunction(int id)
{
    return id % SIZE;
}

void insert()
{
    struct Employee emp;
    int index, i;

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Name: ");
    scanf("%29s", emp.name);

    printf("Enter Salary: ");
    scanf("%f", &emp.salary);

    index = hashFunction(emp.id);

    for (i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if (occupied[pos] == 0)
        {
            hashTable[pos] = emp;
            occupied[pos] = 1;

            printf("Employee inserted at index %d\n", pos);
            return;
        }
    }

    printf("Hash Table is Full\n");
}

void search()
{
    int id, index, i;

    printf("Enter Employee ID to search: ");
    scanf("%d", &id);

    index = hashFunction(id);

    for (i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if (occupied[pos] == 0)
        {
            printf("Employee not found\n");
            return;
        }

        if (hashTable[pos].id == id)
        {
            printf("Employee Found\n");
            printf("ID: %d\n", hashTable[pos].id);
            printf("Name: %s\n", hashTable[pos].name);
            printf("Salary: %.2f\n", hashTable[pos].salary);
            return;
        }
    }

    printf("Employee not found\n");
}

void display()
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        if (occupied[i])
        {
            printf("Index %d: ID=%d Name=%s Salary=%.2f\n",
                   i, hashTable[i].id,
                   hashTable[i].name,
                   hashTable[i].salary);
        }
        else
        {
            printf("Index %d: Empty\n", i);
        }
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. Insert Employee\n");
        printf("2. Search Employee\n");
        printf("3. Display Hash Table\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: insert(); break;
            case 2: search(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid Choice\n");
        }
    }
}
