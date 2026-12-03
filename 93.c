#include <stdio.h>

int main() {
    char str[200];
    char *ptr = str;
    int count = 0;
    int in_word = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]s", str);

    while (*ptr != '\0') {
        if (*ptr == ' ' || *ptr == '\t' || *ptr == '\n') {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            count++;
        }
        ptr++;
    }

    printf("Number of words: %d\n", count);
}