//Q95Check if one string is a rotation of another.
#include <stdio.h>
#include <string.h>

int main() {
    char s1[200], s2[200];

    scanf("%s", s1);
    scanf("%s", s2);

    if (strlen(s1) != strlen(s2)) {
        printf("Not rotation");
        return 0;
    }

    char doubled[400];
    strcpy(doubled, s1);
    strcat(doubled, s1);

    if (strstr(doubled, s2) != NULL)
        printf("Rotation");
    else
        printf("Not rotation");

    return 0;
}
