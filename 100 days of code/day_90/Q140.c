//Q140Define a struct with enum Gender and print person's gender.
#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    enum Gender gender;
};

int main() {
    char input[20];
    scanf("%s", input);  

    struct Person p;

    char *value = strchr(input, '='); 
    value++; 

    if (strcmp(value, "MALE") == 0)
        p.gender = MALE;
    else if (strcmp(value, "FEMALE") == 0)
        p.gender = FEMALE;
    else if (strcmp(value, "OTHER") == 0)
        p.gender = OTHER;
    else {
        printf("Invalid");
        return 0;
    }

    switch (p.gender) {
        case MALE:   printf("Male"); break;
        case FEMALE: printf("Female"); break;
        case OTHER:  printf("Other"); break;
    }

    return 0;
}