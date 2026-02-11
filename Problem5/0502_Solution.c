// Write a C program that stores a sentence in a character array and repeatedly reverses the string until the program has run for three hours.
#include <stdio.h>
#include <string.h>
#include <time.h>

void reverse(char s[]) {
    int len = strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - i - 1];
        s[len - i - 1] = temp;
    }
}

int main() {
    time_t start, end;
    char carr[100][50];
    int i = 0;

    start = time(NULL);
    end = start + 20;
    while (1) {
        if (time(NULL) >= end) break;

        printf("-----------------------------------------------\n");
        printf("Enter a sentence: ");
        fgets(carr[i], sizeof(carr[i]), stdin);
        carr[i][strcspn(carr[i], "\n")] = '\0';

        reverse(carr[i]);

        printf("\nReverse sentence: %s\n", carr[i]);
        printf("-----------------------------------------------\n");
    }

    printf("\nTime is completed.\n");
    return 0;
}