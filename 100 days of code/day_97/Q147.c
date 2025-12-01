//Q147Store employee data in a binary file using fwrite() and read using fread().
#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main() {
    struct Employee e1, e2;

    scanf("%s %d %f", e1.name, &e1.id, &e1.salary);

    FILE *f = fopen("employee.bin", "wb");
    if (!f) {
        printf("Error opening file for writing");
        return 1;
    }

    fwrite(&e1, sizeof(struct Employee), 1, f);
    fclose(f);

    f = fopen("employee.bin", "rb");
    if (!f) {
        printf("Error opening file for reading");
        return 1;
    }

    fread(&e2, sizeof(struct Employee), 1, f);
    fclose(f);

    printf("Name: %s | ID: %d | Salary: %.2f", e2.name, e2.id, e2.salary);

    return 0;
}