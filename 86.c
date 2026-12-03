#include <stdio.h>
#include <string.h>

int main() 
{
    char name[100];
    int i = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; 

    printf("\nASCII codes for your name:\n");

    while (name[i] != '\0') 
    {
        printf("'%c' = %d\n", name[i], name[i]);
        i++;
    }
}