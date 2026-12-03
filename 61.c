#include<stdio.h>
int Palindrome(int a);
int main()
{
    int a;
    printf("Enter the number : "); scanf("%d",&a);
    printf("%d",Palindrome(a));
    printf("\n");
}
int Palindrome(int a)
{
    int t = a,sum =0;
    while(t>0)
    {
        sum = (sum * 10) + (t%10);
        t/=10;
    }
    return sum;
}