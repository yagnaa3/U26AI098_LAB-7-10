#include <stdio.h>
#include <string.h>

int main() 
{
    char str[100];
    int i = 0;
    int vowel_count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    while (str[i] != '\0') {
        char ch = str[i];
        
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowel_count++;
        }
        
        i++;
    }

    printf("Total number of vowels: %d\n", vowel_count);
}