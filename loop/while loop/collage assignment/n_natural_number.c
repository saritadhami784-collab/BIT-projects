//WAP to find the sum of n natural number.
#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("enter the value or n:");
    scanf("%d",&n);
    while (i<=n)
    {
        sum+=i;
        i++;
    }
        printf("sum=%d",sum);
        
    
    return 0;
}
    