/*
Program 35: Accept details of N employees using an array
of structures and display the stored employee information.
*/
#include <stdio.h>

struct Employee {
    int emp_id;
    char name[50];
    float salary;
};

int main(void)
{
    int n, i;

    printf("Enter the number of employees: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    struct Employee emp[n];

    /* Accept employee details */
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].emp_id);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter Employee Salary: ");
        scanf("%f", &emp[i].salary);
    }

    /* Display stored employee details */
    printf("\n========== Employee Details ==========\n");

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Employee ID: %d\n", emp[i].emp_id);
        printf("Employee Name: %s\n", emp[i].name);
        printf("Employee Salary: %.2f\n", emp[i].salary);
    }

    return 0;
}
