#include<stdio.h>
int main()
{
    int i=1,n,sum=0;
    printf("Enter A number:");
    scanf("%d",&n);
    while(i<=n)
    {
        sum=sum+i;
        i++;
    }
  printf("Sum of 1 to %d = %d",n,sum);
  return 0;  
}