#include<stdio.h>
int main()
{
    float cel,fah;
    printf("Enter the temperature in Celsius: ");
    scanf("%f",&cel);
    fah=(cel+32)*(9.0/5.0);
    printf("Temperature in fahrenheit=%.2f",fah);
    return 0;
}