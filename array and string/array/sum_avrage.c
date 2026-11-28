//
#include<stdio.h>
int  main()
{
    int num[10];
    int i, sum=0;
    float avg;
    //10 number input line sagai loop vi sum pani gardai jane
    printf("enter any 10 number:\n");
    for(i=0;i<=9;i++)
    {
    scanf("%d",&num[i]);
    sum=sum+num[i];
}
//average nikalne
avg= sum / 10.0;
printf("\n total sum=%d\n",sum);
printf("average=%.2f\n",avg);
return 0;
}