#include<stdio.h>
int main()
{
    int i,n=20;
    printf("Even Number:");
    for(i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            printf("%d ",i);
        }
    }
    printf("\nOdd number:");
    for(i=1;i<=n;i++)
    {
        if(i%2!=0)
        {
            printf("%d ",i);
        }
    } 
    return 0;
}