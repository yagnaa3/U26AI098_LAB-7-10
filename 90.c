#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int len_with_spaces = 0, len_excluding_spaces = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]s", str); 
    while (*ptr != '\0') {
        len_with_spaces++;
        if (*ptr != ' ' && *ptr != '\t') {
            len_excluding_spaces++;
        }
        ptr++;
    }

    printf("Length including spaces: %d\n", len_with_spaces);
    printf("Length excluding spaces: %d\n", len_excluding_spaces);
}