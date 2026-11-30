#include<stdio.h>
int main()
{
    int a=0,b=1,next,i;
    printf("Fibonacci Series: ");
    for(i=1;i<=10;i++)
    {
    printf("%d\t",a);
    next=a+b;
    a=b;
    b=next;
    }
    return 0;
}