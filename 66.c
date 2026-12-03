#include<stdio.h>
int Fact(int n);
int main()
{
    int n,r;
    printf("Enter n and r for ncr:"); scanf("%d%d",&n,&r);
    printf("%d/(%d*%d)",Fact(n),Fact(r),Fact(n-r));
}
int Fact(int n)
{
    int f=1;
    for (int i =1;i<=n; i++)
    {
        
        f*=i;
    }
    return f;
}