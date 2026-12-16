#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter First Number:");
    scanf("%d",&a);
    printf("Enter second Numer:");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("\nAfter Swapping\n");
    printf("First number is %d\n",a);
    printf("Second Number is %d\n",b);
    return 0;
}