// Write a C program that stores multiple names in a string array and continuously sorts them in alphabetical order for three hours
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

#define MAX_NAMES 100
#define NAME_LEN 50

int main() {
    int n;
    printf("Enter the number of string: ");
    scanf("%d", &n);
    getchar();

    char names[MAX_NAMES][NAME_LEN];
    printf("Enter the names: ");
    for (int i = 0; i < n; i++) {
        scanf("%s", names[i]);
    }

    time_t start, end;
    start = time(NULL);
    end = start + 20;

    while (1) {
        if (time(NULL) >= end) break;

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (strcmp(names[j], names[j + 1]) > 0) {
                    char temp[NAME_LEN];
                    strcpy(temp, names[j]);
                    strcpy(names[j], names[j + 1]);
                    strcpy(names[j + 1], temp);
                }
            }
        }

        printf("---------------------\n");
        printf("Sorted Names:\n");
        for (int i = 0; i < n; i++) {
            printf("%s\n", names[i]);
        }
        printf("---------------------\n");

        sleep(1);
    }

    printf("\nCompleted");
    return 0;
}