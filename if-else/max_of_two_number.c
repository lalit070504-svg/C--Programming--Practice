#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter Two Number:");
    scanf("%d%d",&a,&b);
    if(a>b)
    {
        printf("%d is Maximum",a);
    }
    else{
        printf("%d is maximum",b);
    }
    return 0;
}