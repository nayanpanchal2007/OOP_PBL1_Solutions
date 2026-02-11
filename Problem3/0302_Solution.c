// Write a C program that stores numbers in an integer array and repeatedly calculates their sum until three hours of execution time is completed.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

int* get_random_array(int size) {
    if (size <= 0) return NULL;
    int i;
    int* arr = (int*)malloc(size * sizeof(int));
    if (arr == NULL) {
        perror("Memory allocation error!");
        return NULL;
    }
    for (i = 0; i < size; i++) {
        arr[i] = rand() % 100 + 1;
    }
    return arr;
}

int sum(int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    srand(time(NULL));
    time_t start, end;
    start = time(NULL);
    end = start + 20;

    while (1) {
        if (time(NULL) >= end) break;
        int* rd_arr = get_random_array(10);

        printf("------------------------------------------\n");
        printf("Array: ");
        for (int i = 0; i < 10; i++) {
            printf("%d ", rd_arr[i]);
        }
        printf("\nSum = %d\n", sum(rd_arr, 10));
        printf("------------------------------------------\n");
        sleep(1);
    }
    return 0;
}