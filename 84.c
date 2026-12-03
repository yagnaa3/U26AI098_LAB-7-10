#include <stdio.h>
#include <string.h>

int main() 
{
    char a[100], b_reversed[100];

    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = '\0'; 

    int l = strlen(a);

    for (int i = 0; i < l; i++) 
    {
        b_reversed[i] = a[l - 1 - i];
    }
    b_reversed[l] = '\0'; 

    if (strcmp(a, b_reversed) == 0) 
    {
        printf("The string %s is a palindrome\n",a);
    } else
    {
        printf("The string %s is not a palindrome\n",a);
    }

    return 0;
}