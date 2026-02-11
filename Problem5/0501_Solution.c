// Write a program using union inside a structure to store different types of employee IDs (numeric or alphanumeric).
#include <stdio.h>
#include <stdbool.h>

typedef union EmployeeId {
    int numericId;
    char alphanumId[20];
} EmployeeId;

typedef struct Employee {
    char name[50];
    bool isNumeric;
    EmployeeId id;
} Employee;

int main() {
    Employee e;
    printf("Enter name of employee: ");
    scanf("%s", e.name);

    printf("Is the id format numeric? (true(1)/false(0)): ");
    scanf("%d", &e.isNumeric);

    printf("Enter your id: ");
    if (e.isNumeric) {
        scanf("%d", &e.id.numericId);
    } else {
        scanf("%s", e.id.alphanumId);
    }


    printf("\nName: %s", e.name);
    if (e.isNumeric) {
        printf("\nId: %d", e.id.numericId);
    } else {
        printf("\nId: %s", e.id.alphanumId);
    }
    return 0;
}