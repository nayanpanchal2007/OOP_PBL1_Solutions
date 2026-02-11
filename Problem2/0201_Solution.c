// Write a C program that stores characters of a string in an array and continuously counts the number of vowels in the string for three hours.
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#define MAX 100

bool is_vowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int count_vowels(char* str) {
    int count = 0;
    int len = strlen(str);
    for (int i = 0; i < len; i++) {
        char ch = str[i];
        if (is_vowel(ch)) {
            count++;
        }
    }
    return count;
}

void get_random_string(char* s, int len) {
    char select_from[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int size = sizeof(select_from);

    for (int i = 0; i < len; i++) {
        s[i] = select_from[rand() % size];
    }
    s[len] = '\0';
}

int main() {
    srand(time(NULL));
    char random_str[MAX];
    time_t start = time(NULL);
    time_t end = start + 20;

    while (1) {
        printf("\n-------------------------------");
        if (time(NULL) >= end) break;
        get_random_string(random_str, (rand() % 10) + 1);
        int vowel_count = count_vowels(random_str);
        printf("\nString: %s", random_str);
        printf("\nVowels count = %d", vowel_count);
        printf("\n-------------------------------");
        sleep(1);
    }

    printf("\nCompletion of the program.\n");

    return 0;
}