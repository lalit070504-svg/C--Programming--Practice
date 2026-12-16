#include<stdio.h>
int main()
{
    int i,n;
    float x,sum=1,term=1;
    printf("Enter value of x:");
    scanf("%f",&x);
    printf("Enter the number of terms:");
    scanf("%d",&n);
    for(i=1;i<=n;i++) 
    {
        term=term*(-1)*x*x/((2*i-1)*(2*i));
        sum=sum+term;
    }
    printf("%f",sum);
    return 0;
}