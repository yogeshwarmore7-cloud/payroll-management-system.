#include <stdio.h>

int main() 
{
    int id;
    char name[20];
    float salary, bonus, tax, total;

    // Input
    printf("Enter Employee ID : ");
    scanf("%d", &id);

    printf("Enter Employee Name : ");
    scanf("%s", name);

    printf("Enter Salary : ");
    scanf("%f", &salary);

    // Calculation
    bonus = salary * 0.10;   // 10% Bonus
    tax = salary * 0.05;     // 5% Tax
    total = salary + bonus - tax;

    // Output
    printf("\n--- Payroll Details ---\n");

    printf("Employee ID : %d\n", id);
    printf("Employee Name : %s\n", name);
    printf("Salary : %.2f\n", salary);
    printf("Bonus : %.2f\n", bonus);
    printf("Tax : %.2f\n", tax);
    printf("Net Salary : %.2f\n", total);

    return 0;
}