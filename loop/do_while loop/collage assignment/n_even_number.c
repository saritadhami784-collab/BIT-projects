//WAP to display the even number from 1 to n using do while loop.
#include<stdio.h>
int  main()
{
    int i=2,n;
    printf("enter the value of n:");
    scanf("%d",&n);
    do
    {
     printf("%d\t",i);
     i+=2;
    } while (i<=n);
    return 0;
    
}