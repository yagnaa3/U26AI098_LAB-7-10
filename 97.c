#include <stdio.h>
#include <ctype.h>

int main() {
    char str[150];
    char *ptr = str;
    int vowels = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]s", str);

    while (*ptr != '\0') {
        char ch = tolower(*ptr);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        ptr++;
    }

    printf("Number of vowels: %d\n", vowels);
}