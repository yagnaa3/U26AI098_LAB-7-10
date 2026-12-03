#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);

    char str[n][100];
    char *ptr[n];

    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        scanf(" %[^\n]s", str[i]);
        ptr[i] = str[i]; 
    }
    char *temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(ptr[j], ptr[j + 1]) > 0) {
                temp = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }
}