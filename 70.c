#include<stdio.h>
int Vowel(char x)
{
    int g=0;
     if(x =='a'|| x =='e' || x =='i'|| x =='o' || x =='u' || 
       x =='A'|| x =='E' || x =='O'|| x =='U' || x =='I') g++;
       return g;
}
int main()
{
    char x;
    printf("Enter the character :"); scanf("%c",&x);
    int t=Vowel(x);
    if(t==1) printf("%c is present",x);
    else printf("%c is not present",x);
}