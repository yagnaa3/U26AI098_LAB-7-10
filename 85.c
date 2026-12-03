#include <stdio.h>
#include <string.h>

int main() 
{
    char str[100];
    char old_char, new_char;
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    printf("Enter the character to replace: ");
    scanf(" %c", &old_char);

    printf("Enter the new character: ");
    scanf(" %c", &new_char);

    while (str[i] != '\0') 
    {
        if (str[i] == old_char) 
        {
            str[i] = new_char; 
        }
        i++;
    }
    printf("Updated string: %s\n", str);
}