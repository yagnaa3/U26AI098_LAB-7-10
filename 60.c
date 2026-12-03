#include<stdio.h>
int NumCheck(int a);
int main()
{
    int a;
    NumCheck(a);
}
int NumCheck(int a)
{
        printf("Enter the number :"); scanf("%d",&a);
        if(a%2==0) printf("THe number %d is even\n",a);
        else  printf("THe number %d is odd\n",a);
}