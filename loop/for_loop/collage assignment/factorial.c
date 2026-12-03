//WAP to find the factorial of an input number.
#include<stdio.h>
int main()
{
    int i,n,fact=1;
    printf("enter the positive value:");
    scanf("%d",&n);
    for ( i = 1; i <=n; i++)
    {
        fact*=i;
    }
    printf("factorial of %d=%1d",n,fact);
    return 0;
}