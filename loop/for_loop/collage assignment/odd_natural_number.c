//WAP to find the sum of odd natural numbers from 1 to n.
#include<stdio.h>
int main()
{
    int i=1,n,sum=0;
    printf("enter the value of n:");
    scanf("%d",&n);
    for ( i = 1; i <=n; i+=2)
    {
        sum+=i;
    }

        printf("sum of odd number=%d",sum);
    
    return 0;
}