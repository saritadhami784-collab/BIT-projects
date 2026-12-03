//WAP in C to input a three-digit number and find the sum of individual digit .
#include<stdio.h>
int main()
{
    int n,ren,sum=0;
    printf("enter the three digit number :");
    scanf("%d",&n);
    while (n>0)
{
    ren=n%10;
    sum=sum+ren;
    n = n/10;
    
}
    printf("sum of individual digit=%d",sum);
        return 0;
    
}