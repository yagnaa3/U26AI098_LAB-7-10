#include<stdio.h>
int main()
{
    char a[100];
    printf("Enter the string :");
   // fgets(a,sizeof(a),stdin);
    int l=0;
    while(a[l]!='\0'  && a[l]!= '\n' )
    {
        l++;
    }    
    printf("The lenght of the string is %d",l);
    printf("\n");
}