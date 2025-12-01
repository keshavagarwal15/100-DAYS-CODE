//Q98Print initials of a name with the surname displayed in full.
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[200];
    fgets(name, sizeof(name), stdin);

    int len = strlen(name);

    if (name[len-1] == '\n')
        name[len-1] = '\0';

    int lastSpace = -1;

    for (int i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ')
            lastSpace = i;
    }

    printf("%c.", toupper(name[0]));

    for (int i = 1; i < lastSpace; i++) {
        if (name[i] == ' ' && name[i+1] != ' ') {
            printf("%c.", toupper(name[i+1]));
        }
    }

    printf(" %s", name + lastSpace + 1);

    return 0;
}