#include<stdio.h>
int main()
{
    int i,n;
    float series=0,div,fact=1;
    printf("Enter a number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++) 
    {
        fact=fact*i;
        div=i/fact;
        series=series+div;
    }
    printf("%f",series);
    return 0;
}