#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    char ch;
    int chars = 0, words = 0, lines = 0;
    int in_word = 0;

    printf("Enter filename: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r') {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            words++;
        }
    }
    if (chars > 0 && lines == 0) {
        lines = 1;
    }

    fclose(file);

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);
}