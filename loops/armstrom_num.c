#include<stdio.h>
#include<math.h>
int main()
{
    int n,sum=0,original,rem;
    printf("Enter the Number:");
    scanf("%d",&n);
    original=n;
    while(n>0)
    {
        rem=n%10;
        sum=sum+pow(rem,3);
        n=n/10;
    }
    if(original==sum)
    {
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    return 0;
}
