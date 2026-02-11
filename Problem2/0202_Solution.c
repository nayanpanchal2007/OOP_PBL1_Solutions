#include <stdio.h>
#include <stdlib.h>

struct Date {
    int date;
    int month;
    int year;
};

struct Employee {
    char name[20];
    int age;
    struct Date join_date;
};

int main() {
    struct Employee e;

    printf("Enter the name of the employee: ");
    scanf("%s", e.name);
    printf("Enter age of the employee: ");
    scanf("%d", &e.age);
    printf("Enter the date of birth (dd mm yyyy): ");
    scanf("%d %d %d", &e.join_date.date, &e.join_date.month, &e.join_date.year);

    printf("\nName: %s\n", e.name);
    printf("Age: %d\n", e.age);
    printf("Joining date: %d-%d-%d\n", e.join_date.date, e.join_date.month, e.join_date.year);
    return 0;
}