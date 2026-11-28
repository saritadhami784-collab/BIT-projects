// WAP to check whether a number is plaindrome or not plaindrome.
#include<stdio.h>
int main()
{
    int i,n,reverse=0,rem,temp;
    printf("entr a any number:");
    scanf("%d",&n);
    temp=n;
    while (n!=0)
   {
    rem=n%10;
    reverse=reverse*10+rem;
    n=n/10;
   }
    if(temp==reverse)
    {
        printf("%d is plaindrome", temp);
    }
        else{
            printf("%d is not plaindrome",temp);

        
    }
    
    }
