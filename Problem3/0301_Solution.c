// Can we create function pointer in structure ? justify your answer with example
#include <stdio.h>
#include <string.h>

struct Person {
    char name[20];
    int age;
    void (*get_data)(struct Person);
};

void get(struct Person p) {
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
}

int main() {
    struct Person p;
    p.get_data = get;
    strcpy(p.name, "Nayan");
    p.age = 18;

    get(p);
    return 0;
}