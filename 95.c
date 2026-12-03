#include <stdio.h>

struct Employee {
    int emp_no;
    char emp_name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_no);
        printf("Employee Name: ");
        scanf(" %[^\n]s", (ptr + i)->emp_name);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }

    printf("\n--- List of Employees ---\n");
    for (i = 0; i < n; i++) {
        printf("Emp No: %d | Name: %s | Basic Pay: %.2f\n", 
               (ptr + i)->emp_no, (ptr + i)->emp_name, (ptr + i)->basic_pay);
    }
}