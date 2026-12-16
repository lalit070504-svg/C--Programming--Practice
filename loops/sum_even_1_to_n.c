#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter a number:");
    scanf("%d",&n);
    for(i=0;i<=n;i++)
    {
        if(i%2==0)
        {
            sum=sum+i;
        }
        
    } 
    printf("Sum of Even (1 to %d)=%d",n,sum);
    return 0;
}