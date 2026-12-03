//WAP to input 'n' numbers in an array and find the sum and average of those input
//number.
#include<stdio.h>
int main()
{
    int i,arr[100],n,sum=0;
    float average;
    printf("enter the value of n:");
    scanf("%d",&n);
    for ( i = 0; i <n; i++)
    {
        printf("enter %d number:\n",n);
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    average=sum/n;
    printf("\nsum=%d",sum);
    printf("\naverage=%.2f",average);
    return 0;
    
}