#include<stdio.h>
int main()
{
    float a,b,result;
    int choice;
    printf("Manu\n");
    printf("Enter 1 for  add\n");
    printf("Enter 2 for Sub\n");
    printf("Enter 3 for Mult\n");
    printf("Enter 4 for Div\n");
    printf("Enter two number:");
    scanf("%f%f",&a,&b);
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:result=a+b;
        printf("%.2f",result);
        break;
        case 2:result=a-b;
        printf("%.2f",result);
        break;
        case 3:result=a*b;
        printf("%.2f",result);
        break;
        case 4:result=a/b;
        printf("%.2f",result);
        break;
        default:
        printf(" Invalid");
        break;
    }
    return 0;
}