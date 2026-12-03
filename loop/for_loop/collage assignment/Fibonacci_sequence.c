//WAP in C to display the following Fibonacci sequence
//1, 2, 3, 5, 8, 13, 21, 34.
#include<stdio.h>
int main()
{
    int i,a=1,b=2,next;
    for ( i = 1; i <=8; i++)
    {
        printf("%d ",a);
        next=a+b;
        a=b;
        b=next;
    }
    return 0;
}
    