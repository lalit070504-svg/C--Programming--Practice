#include<stdio.h>
int main(){
    int a,b,max;
    printf("Enter Two Number:");
    scanf("%d%d",&a,&b);
    max=(a>b)?a:b;
    printf("Largest number=%d",max);
    return 0;
}