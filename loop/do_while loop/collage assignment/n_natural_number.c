//WAP to find the sum of n natural number.
#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("enter the value of n:");
    scanf("%d",&n);

    
    do
    {
        sum+=i;
        i++;
    
    } while (i<=n);
    
    printf("sum=%d",sum);
    return 0;
}