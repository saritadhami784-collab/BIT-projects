// WAP to find the sum of even natural number.
#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("enter the value of n:");
    scanf("%d",&n);
    for ( i = 2; i <= n; i+=2)
    {
        sum+=i;
    
    }
    printf("sum of even number=%d",sum);
        return 0;
    

}