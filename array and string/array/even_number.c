//WAP to even number 
#include<stdio.h>
int main()
{
    int i,arr[10];
    // 10 number input line
    printf("enter any 10 number:\n");
    for(i=0;i<=9;i++)
    {
        scanf("%d",&arr[i]);

    }
printf("\nenter even number:\n");
for(i=0;i<=9;i++)
{
    if(arr[i]% 2==0){
        printf("%d .0",arr[i]);

    }
}
return 0;
}