#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[50];
    int n, i;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("  Enter ID     : ");
        scanf("%d", &emp[i].id);
        printf("  Enter Name   : ");
        scanf("%s", emp[i].name);
        printf("  Enter Salary : ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n----- Employee Information -----\n");
    printf("%-6s %-12s %-10s\n", "ID", "Name", "Salary");
    printf("--------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-6d %-12s %-10.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    }

    return 0;
}
