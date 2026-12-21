#include <stdio.h>

typedef struct employee {
    int   empno;
    char  name[30];
    float basic;
} Employee;

int main() {
    Employee emp[50];      
    Employee *ptr;         
    int n, i;
    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);
    ptr = emp;
    for (i = 0; i < n; i++, ptr++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter Employee Number: ");
        scanf("%d", &ptr->empno);
        printf("Enter Employee Name  : ");
        scanf(" %[^\n]", &ptr->name);
        printf("Enter Basic Pay      : ");
        scanf("%f", &ptr->basic);
    }   
    printf("\n%-10s %-25s %-10s\n", "Emp No", "Name", "Basic Pay");
    ptr = emp;
    for (i = 0; i < n; i++, ptr++) {
        printf("%-10d %-25s %-10.2f\n", ptr->empno, ptr->name, ptr->basic);
    }
    return 0;
}