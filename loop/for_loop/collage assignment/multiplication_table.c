// WAP to print the multiplication table of the input number in the following format.
//Example: if 5 is entered then the following should be displayed
//5*1=5
//5*2=10
//......
//5*10=50
#include<stdio.h>
int main()
{
    int i,n;
    printf("enter the any number:");
    scanf("%d" ,&n);
    for ( i = 1; i <= 10; i++)
    {
        printf("%d*%d=%d\n",i,n,n*i);
    }
    return 0;
}