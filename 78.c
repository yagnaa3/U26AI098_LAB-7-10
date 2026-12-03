#include <stdio.h>
#include <string.h>

int main() 
{
    char str[100];
    char search_char;
    int i = 0;
    int found = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    printf("Enter a character to search for: ");
    scanf(" %c", &search_char); 

    while (str[i] != '\0') {
        if (str[i] == search_char) {
            found = 1;
            break; 
        }
        i++;
    }

    if (found==1) 
    {
        printf("'%c' is present in the string\n", search_char);
    } else 
    {
        printf("'%c' is not present in the string\n", search_char);
    }

}