#include <stdio.h>

struct Department{
    int departmentID;
    char departmentName[50];
    int enrolledStudents;

    struct Head{
        int employeeID;
        char name[50];
        char designation[50];
    } head;
};

int main(void){
    
    struct Department d;

    printf("Enter Department ID: ");
    scanf("%d", &d.departmentID);

    printf("Enter Department Name: ");
    scanf("%s", d.departmentName);

    printf("Enter Number of Enrolled Students: ");
    scanf("%d", &d.enrolledStudents);

    printf("\nEnter Department Head Details:\n");

    printf("Employee ID: ");
    scanf("%d", &d.head.employeeID);

    printf("Head Name: ");
    scanf("%s", d.head.name);

    printf("Designation: ");
    scanf("%s", d.head.designation);

    printf("\n--- Department Details ---\n");

    printf("Department ID: %d\n", d.departmentID);
    printf("Department Name: %s\n", d.departmentName);
    printf("Enrolled Students: %d\n", d.enrolledStudents);

    printf("\n--- Department Head Details ---\n");

    printf("Employee ID: %d\n", d.head.employeeID);
    printf("Name: %s\n", d.head.name);
    printf("Designation: %s\n", d.head.designation);

    return 0;
}