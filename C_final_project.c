#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char department[30];
    float basic_salary;
    float allowance;
    float deduction;
    int attendance;
    float salary_in_hand;
};

int main() {
    struct Employee employees[100];
    int n, i, choice;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &employees[i].id);
        getchar();

        printf("Name: ");
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = 0;

        printf("Department: ");
        fgets(employees[i].department, sizeof(employees[i].department), stdin);
        employees[i].department[strcspn(employees[i].department, "\n")] = 0;

        printf("Basic Salary: ");
        scanf("%f", &employees[i].basic_salary);

        printf("Allowance: ");
        scanf("%f", &employees[i].allowance);

        printf("Deduction: ");
        scanf("%f", &employees[i].deduction);

        printf("Attendance (in days): ");
        scanf("%d", &employees[i].attendance);

        employees[i].salary_in_hand = employees[i].basic_salary + employees[i].allowance - employees[i].deduction;
    }

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. View all employees\n");
        printf("2. Filter by Salary in hand greater than X\n");
        printf("3. Filter by Attendance greater than X\n");
        printf("4. Filter by Department\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Exiting program.\n");
            break;
        }

        if (choice == 1) {
            printf("\nAll Employees:\n");
            for (i = 0; i < n; i++) {
                printf("\nID: %d\nName: %s\nDepartment: %s\nSalary in hand: %.2f\nAttendance: %d\n",
                       employees[i].id, employees[i].name, employees[i].department,
                       employees[i].salary_in_hand, employees[i].attendance);
            }
        } 
        else if (choice == 2) {
            float x;
            printf("Enter minimum Salary in hand: ");
            scanf("%f", &x);
            printf("\nEmployees with Salary in hand > %.2f:\n", x);
            for (i = 0; i < n; i++) {
                if (employees[i].salary_in_hand > x)
                    printf("\nID: %d\nName: %s\nDepartment: %s\nSalary in hand: %.2f\nAttendance: %d\n",
                           employees[i].id, employees[i].name, employees[i].department,
                           employees[i].salary_in_hand, employees[i].attendance);
            }
        } 
        else if (choice == 3) {
            int x;
            printf("Enter minimum Attendance: ");
            scanf("%d", &x);
            printf("\nEmployees with Attendance > %d:\n", x);
            for (i = 0; i < n; i++) {
                if (employees[i].attendance > x)
                    printf("\nID: %d\nName: %s\nDepartment: %s\nSalary in hand: %.2f\nAttendance: %d\n",
                           employees[i].id, employees[i].name, employees[i].department,
                           employees[i].salary_in_hand, employees[i].attendance);
            }
        } 
        else if (choice == 4) {
            char dept[30];
            getchar();
            printf("Enter Department name to filter: ");
            fgets(dept, sizeof(dept), stdin);
            dept[strcspn(dept, "\n")] = 0;
            printf("\nEmployees in Department '%s':\n", dept);
            for (i = 0; i < n; i++) {
                if (strcmp(employees[i].department, dept) == 0)
                    printf("\nID: %d\nName: %s\nDepartment: %s\nSalary in hand: %.2f\nAttendance: %d\n",
                           employees[i].id, employees[i].name, employees[i].department,
                           employees[i].salary_in_hand, employees[i].attendance);
            }
        } 
        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
