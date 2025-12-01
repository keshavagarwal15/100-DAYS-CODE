//Q96Reverse each word in a sentence without changing the word order.
#include <stdio.h>
#include <string.h>

void reverse(char s[], int start, int end) {
    while (start < end) {
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
}

int main() {
    char str[300];
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    int start = 0;

    for (int i = 0; i <= len; i++) {

        if (str[i] == ' ' || str[i] == '\0' || str[i] == '\n') {
            reverse(str, start, i - 1);
            start = i + 1;   
        }
    }

    printf("%s", str);

    return 0;
}