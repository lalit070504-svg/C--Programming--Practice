#include<stdio.h>
main()
{
    int num1,num2,temp;
    printf("Enter First Number:");
    scanf("%d",&num1);
    printf("Enter Second Number:");
    scanf("%d",num2);
    temp=num1;
    num1=num2;
    num2=temp;