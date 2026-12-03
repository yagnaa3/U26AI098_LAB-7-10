#include <stdio.h>
int Max(int a[],int n);
int main()
{
     int n;
     printf("Enter no of array elements :"); scanf("%d",&n);
     int a[n];
     for(int i=0;i<n;i++)
     {
          scanf("%d",&a[i]);
     }
     printf("max is %d",Max(a,n));
}
int Max(int a[],int n)
{
     int max = a[0];
     for(int i =0;i<n;i++)
     {
          if(a[i]>max)
          {
               max = a[i];

          }
     }
     return max;
}