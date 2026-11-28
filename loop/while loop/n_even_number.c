//WAP to dispaly even number from 1 to n using while loop.
#include<stdio.h>
int main()
{
    int i=2,n;
    printf("enter the value of n:|");
    scanf("%d",&n);
    while (i<=n)
    {
        printf("%d\t",i);
        i+2;
    }
    return 0;
    
}