//Q94Find the longest word in a sentence.
#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    fgets(str, sizeof(str), stdin);

    int maxLen = 0, currLen = 0;
    char longest[200], current[200];

    for (int i = 0; ; i++) {
        if (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            current[currLen++] = str[i];
        } else {
            current[currLen] = '\0';
            if (currLen > maxLen) {
                maxLen = currLen;
                strcpy(longest, current);
            }
            currLen = 0;

            if (str[i] == '\0') break;
        }
    }

    printf("%s", longest);
    return 0;
}