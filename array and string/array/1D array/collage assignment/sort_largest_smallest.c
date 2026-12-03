// WAP to input 'n' numbers in an array and sort them in ascending and descending order.
//Also find the largest and smallest element present in that array.
#include<stdio.h>
int main()
{
    int arr,n,i,j,temp;
    printf("enter the value of n:");
    scanf("%d",&n);
    //n number input line
    for ( i = 0; i <n; i++)
    {
        scanf("%d",&arr[i]);

    }
    // number lai sano bat thulo
        for ( i = 0; i <n; i++){
        for ( j = i+1; j <n; j++){
    if (arr[i]>arr[j]){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;

    }
}
        }
        printf("\nascending order:");
        for ( i = 0; i < n; i++)
        {
            printf("%d",arr[i]);
        }
        
    printf("\ndescending order:");
    for ( i =n-1; i>=n; i--)
    {
        printf("%d ",arr[i]);

    }
    //smallest and largest
    printf("\nsmallest element=%d",arr);
    printf("\nlargest element=%d",arr[n-1]);
    return 0;
}
    
        
    
