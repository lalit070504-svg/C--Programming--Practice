#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter Three Number:");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
        {
            printf("%d is Maximum",a);
        }
        else
        {
            printf("%d is Maximum",c);
        }
    }
    else
    {
       if(b>c)
       {
        printf("%d is maximum",b);
       }
       else
       {
        printf("%d is Maximum",c);
       }
    }
    return 0;
}