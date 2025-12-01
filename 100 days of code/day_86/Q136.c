//Q136Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
#include <stdio.h>
#include <string.h>

enum Operation { ADD, SUBTRACT, MULTIPLY };

int main() {
    char op[20];
    int a, b;

    scanf("%s %d %d", op, &a, &b);

    enum Operation choice;

    if (strcmp(op, "ADD") == 0)
        choice = ADD;
    else if (strcmp(op, "SUBTRACT") == 0)
        choice = SUBTRACT;
    else if (strcmp(op, "MULTIPLY") == 0)
        choice = MULTIPLY;
    else {
        printf("Invalid");
        return 0;
    }

    switch (choice) {
        case ADD:       printf("%d", a + b); break;
        case SUBTRACT:  printf("%d", a - b); break;
        case MULTIPLY:  printf("%d", a * b); break;
    }

    return 0;
}