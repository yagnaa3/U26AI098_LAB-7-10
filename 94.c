#include <stdio.h>

int main() {
    char str[100], rev[100];
    char *p1 = str, *p2 = rev;
    int length = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]s", str);

    while (*p1 != '\0') {
        length++;
        p1++;
    }

    p1--;
    for (int i = 0; i < length; i++) {
        *p2 = *p1;
        p2++;
        p1--;
    }
    *p2 = '\0';

    printf("Reversed string: %s\n", rev);
}