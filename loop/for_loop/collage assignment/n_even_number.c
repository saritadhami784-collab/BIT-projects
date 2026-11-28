//WAP to display even number from 1 to n using for loop.
#include<stdio.h>
int main()
{
    int i,n;
    printf("enter the value of n:");
    scanf("%d",&n);

        for(i=2; i<=n; i+=2)

    {
        printf("%d\t",i);
    }
    return 0;
}