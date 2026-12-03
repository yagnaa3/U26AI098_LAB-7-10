#include <stdio.h>

int findStringLength() {
    char str[200];
    int length = 0;

    printf("Enter a line of text: ");
    scanf(" %[^\n]s", str);

    while (str[length] != '\0') {
        length++;
    }

    return length;
}

int main() {
    int len = findStringLength();
    printf("Length of the string: %d\n", len);
    return 0;
}
