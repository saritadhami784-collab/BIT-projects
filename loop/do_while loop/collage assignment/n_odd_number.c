//WAP to display the odd number from 1 to n.
#include<stdio.h>
int main()
{
    int i=1,n;
    printf("enter the value of n:");
    scanf("%d",&n);
    do
    {
        printf("%d\t",i);
        i+=2;
    } while (i<=n);
    
}