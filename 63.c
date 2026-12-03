#include<stdio.h>
int Fibonacci(int n);
int main()
{
    int n;
    printf("Enter number of counts :"); scanf("%d",&n);
    Fibonacci(n);
}
int Fibonacci(int n)
{
    int f1=0,f2=1,f;
    for(int i=0;i<n;i++)
    {
        f=f1+f2;
        printf("%d ",f1);
        f1=f2;
        f2=f;
    }
    printf("\n");
}