// WAP to display odd number from 1 to n .
#include<stdio.h>
int main()
{
    int i,n;
    printf("enter the value of n:");
    scanf("%d",&n);
    for (i=1; i <=n ; i+=2)
    {
        printf("%d\t",i);

    }
    return 0;
    
}