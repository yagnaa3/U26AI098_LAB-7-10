#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int i = 0;
    int characters = 0;
    int words = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
   // str[strcspn(str, "\n")] = '\0'; 
    str[strcspn(str,"\n")]='\0';

    if (str[0] == '\0') {
        printf("Total Characters: 0\n");
        printf("Total Words: 0\n");
        return 0;
    }
    else {
        while(str[i] != '\0') 
        {
             characters++;
        
        if (str[i] != ' ' && (str[i + 1] == ' ' || str[i + 1] == '\0')) {
            words++;
        }
        i++;
        }
}
        printf("Total Characters: %d\n",characters);
        printf("Total Words %d\n",words);
}
