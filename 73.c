#include<stdio.h>
int main()
{
    char str1[100],str2[100];
    printf("Enter the first string :");
    fgets(str1,sizeof(str1),stdin);
   //  printf("Enter the second string\n");
   //  fgets(str2,sizeof(str2),stdin);
    int i=0;
    while(str1[i]!='\n')
    {
      str2[i]=str1[i];
      i++;
    }
    printf("The second string is %s",str2);
    printf("\n");
}