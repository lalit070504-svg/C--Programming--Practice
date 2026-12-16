#include<stdio.h>
int main()
{
    int age;
    printf("Enter the age:");
    scanf("%d",&age);
    if(age>=18)
    {
        printf("Vote fore Eligible");
    }
    else{
        printf("Not Eligible for Vote");
    }
    return 0;
}