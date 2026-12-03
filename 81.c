#include <stdio.h>
#include <string.h>

int main() 
{
    char str[200];
    int i = 0;
    int upper = 0, lower = 0, digits = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            upper++;
        } else if (str[i] >= 'a' && str[i] <= 'z') 
        {
            lower++;
        } else if (str[i] >= '0' && str[i] <= '9') 
        {
            digits++;
        } else if (str[i] != ' ') 
        { 
            special++;
        }
        i++;
    }
    printf("Uppercase Letters: %d\n", upper);
    printf("Lowercase Letters: %d\n", lower);
    printf("Digits: %d\n", digits);
    printf("Special Symbols: %d\n", special);
}