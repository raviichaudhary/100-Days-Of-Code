#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee emp;

    FILE *fp;

    // Input employee details
    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]", emp.name);

    printf("Enter Employee Salary: ");
    scanf("%f", &emp.salary);

    // Open file in binary write mode
    fp = fopen("employee.dat", "wb");

    if (fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Write employee data to binary file
    fwrite(&emp, sizeof(emp), 1, fp);

    fclose(fp);

    printf("\nEmployee data stored successfully!\n");

    // Open file in binary read mode
    fp = fopen("employee.dat", "rb");

    if (fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Read employee data from binary file
    fread(&emp, sizeof(emp), 1, fp);

    fclose(fp);

    // Display employee data
    printf("\n--- Employee Details ---\n");
    printf("Employee ID: %d\n", emp.id);
    printf("Employee Name: %s\n", emp.name);
    printf("Employee Salary: %.2f\n", emp.salary);

    return 0;
}