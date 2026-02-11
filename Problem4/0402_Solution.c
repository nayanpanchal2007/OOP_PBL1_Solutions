// Write a program using array of pointers to structures and sort records based on a structure member.
#include <stdio.h>
#include <stdlib.h>

typedef struct Student {
    int roll_no;
    char name[20];
    int marks;
} Student;

void sort_by_marks(Student* s, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].marks > s[j + 1].marks) {
                Student temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the no of students: ");
    scanf("%d", &n);

    Student s[n];
    for (int i = 0; i < n; i++) {
        printf("Enter data for student[%d]:\n", i);
        printf("\tEnter roll no: ");
        scanf("%d", &s[i].roll_no);

        getchar(); // buffer
        printf("\tEnter name: ");
        gets(s[i].name);
        
        printf("\tEnter marks: ");
        scanf("%d", &s[i].marks);
    }

    sort_by_marks(s, n);

    for (int i = 0; i < n; i++) {
        printf("\n---------------------------------------\n");
        printf("Data of student[%d]:\n", i);
        printf("\tRoll_no = %d\n", s[i].roll_no);
        printf("\tName = %s\n", s[i].name);
        printf("\tMarks = %d\n", s[i].marks);
        printf("---------------------------------------\n");
    }
    return 0;
}