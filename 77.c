#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[200], str2[100], copy_str[200];

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; 

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; 

    printf("Length of first string: %lu\n", strlen(str1));
    
    strcpy(copy_str, str1);
    printf("Copied string: %s\n", copy_str);
    
    if (strcmp(str1, str2) == 0)
    {
        printf("Comparison: Strings are equal\n");
    } else 
    {
        printf("Comparison: Strings are not equal\n");
    }

    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);
    
    int len = strlen(str1);
    int j=0;
    int k=len-1;
    while(j<k)
    {
        char temp = str1[j];
        str1[j] = str1[k];
        str1[k] = temp;
        j++; 
        k--;
    }
    printf("Reversed concatenated string: %s\n", str1);

    return 0;
}