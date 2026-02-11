// Write a C program that stores a list of strings in an array and repeatedly prints them for three hours.
#include <stdio.h>
#include <time.h>
#include <unistd.h>

int main() {
    char* str[] = {
        "Hello World!",
        "C programming is fun.",
        "Data structure rocks!",
        "Keep coding daily.",
        "Anime break time!"
    };
    int num_str = sizeof(str) / sizeof(str[0]);

    time_t start = time(NULL);
    time_t end = start + 20;

    while (time(0) < end) {
        for (int i = 0; i < num_str; i++) {
            printf("%s\n", str[i]);
            sleep(1);
        }
        printf("------------------------------\n");
        sleep(1);
    }

    printf("20 seconds completed.\n");
    
    
    return 0;
}