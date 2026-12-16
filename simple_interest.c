#include<stdio.h>
int main()
{
    int P,R,T;
    float SI;
    printf("Enter value of principal,Rate,Time:");
    scanf("%d%d%d",&P,&R,&T);
    SI=P*R*T/100.0;
    printf("Simple Interest is:%2F",SI);
    return 0;
}