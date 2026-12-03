#include<stdio.h>
#include<math.h>
int Armstrong(int n);
int main()
{
    int n;
    printf("Enter the number :"); scanf("%d",&n);
    Armstrong(n);
}
int Armstrong(int n)
{
    int sum = 0 , temp, q,g=0;
    temp = n;
    for(int i =0 ;n!=0;i++)
    {
        n=n/10;
        g++;
    }
    n=temp;
    while (temp>0)
    {
        q = temp%10 ;
        sum = sum + pow(q,g);
        temp = temp/10;
    }
    if (sum==n) printf("%d is armstrong\n",n);
    else printf("%d is not armstrong\n",n);
}