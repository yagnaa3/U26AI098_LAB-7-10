#include<stdio.h>
int Prime(int n);
int main()
{
    int n;
    printf("enter the number :"); scanf("%d",&n);
    Prime(n);
}
int Prime(int n)
{
    int p=0;
for(int i = 1 ;i <= n;i++ )
    {
       if( n % i == 0)
    p++;
    }
    if(p==2)
    printf("1");
    else 
    printf("0");
    printf("\n");
}