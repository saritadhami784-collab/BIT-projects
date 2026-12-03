//WAP to input 'n' numbers in an array and determine whether the input number is odd or
//even.
#include<stdio.h>
int main()
{
    int i,n,arr[100];
    printf("enter the value of n:");
    scanf("%d",&n);
    for ( i = 0; i <n; i++)
    {
        printf("enter %d number:\n",n);
        scanf("%d",&arr[i]);

    }
    for ( i = 0; i <n; i++)
    {
     if (arr[i]%2==0)
     printf("%d is even\n",arr[i]);
     
    else
    printf("%d is odd\n",arr[i]);
     }
     return 0;
    }
    
    
    
    