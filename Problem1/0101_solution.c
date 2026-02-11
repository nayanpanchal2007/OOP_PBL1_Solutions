// Write a program to read structure data from a file and store it in an array using pointers
#include <stdio.h>
#include <stdlib.h>

typedef struct Student {
    char name[20];
    char branch[10];
    int age;
} Student;

int main() {
    FILE* fp = fopen("data.txt", "r");
    if (fp == NULL) {
        perror("The file is not opened.");
        return 1;
    }

    Student s[10];
    int i = 0;
    
    while (fscanf(fp, "%s %s %d", s[i].name, s[i].branch, &s[i].age) == 3) {
        i++;
    }

    for (int j = 0; j < i; j++) {
        printf("%s %s %d\n", s[j].name, s[j].branch, s[j].age);
    }

    fclose(fp);
    fp = NULL;
    return 0;
}