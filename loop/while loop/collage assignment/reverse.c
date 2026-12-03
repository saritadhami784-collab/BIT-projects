//WAP in C to input a three-digit number and find the reverse of that number using while loop
#include<stdio.h>
int main()
{
    int n,ren,rev=0;
    printf("enter the any three number:");
    scanf("%d ",&n);
    while (n>0)

    {
    ren =n%10;
    rev=rev*10+ren;
    n=n/10; 
      /* code */
    }
    printf("reverse of the number=%d",rev);
    return 0;
    
}