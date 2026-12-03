//WAP (Write a Program) to determine input five numbers in an array and display them.
#include <stdio.h>
int main()
{
    int arr[5],i;
    printf("enter the any 5 Snumber:");
    for ( i = 0; i <=4; i++)
    {
        scanf("%d ",&arr[i]);
    }
    printf("\n the number enter are: \n");
    for ( i = 0; i <=4; i++){
        printf("%d",arr[i]);
    }
    return 0;
    
    
}