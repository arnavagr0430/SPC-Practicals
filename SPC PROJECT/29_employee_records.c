#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary;
    int scores[3];
};

int main()
{
    struct Employee emp[5];

    // Input employee information
    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);

        printf("Enter three performance scores:\n");

        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &emp[i].scores[j]);
        }
    }

    // Display employee information
    printf("\n----- Employee Records -----\n");

    for (int i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d\n", emp[i].id);
        printf("Employee Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);

        printf("Performance Scores: ");

        for (int j = 0; j < 3; j++)
        {
            printf("%d ", emp[i].scores[j]);
        }

        printf("\n");
    }
    return 0;
}