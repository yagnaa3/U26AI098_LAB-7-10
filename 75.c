#include <stdio.h>

int main() 
{
    char str1[100], str2[100];
    int i = 0;
    int flag = 0;

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    
    while(str1[i]!='\0' && str2[i]!='\0')
    {
        if(str1[i]=='\n') str1[i]='\0';
        if(str2[i]=='\n') str2[i]='\0';
        if(str1[i]!=str2[i])
        {
            flag=1;
            break;
        }
        i++;
    }
    if(flag==0 && str1[i] =='\0' && str2[i] =='\0')
    {
         printf("The strings are equal\n");
    } else 
    {
        printf("The strings  are not equal\n");
    }
    }
