#include <stdio.h>

int main() 
{
    char str[100];
    int i =0,j = 0;
    char temp;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while(str[i]!='\0')
    {
        if(str[i] == '\n')
        {
            str[i] ='\0';
            break;
        }
        i++;
    }

    int k=i-1;

    while(j<k)
    {
        char temp=str[j];
        str[j]=str[k];
        str[k]=temp;
        j++;
        k--;
    }

    printf("Reversed string: %s\n", str);
    
}