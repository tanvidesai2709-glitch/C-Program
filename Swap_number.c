#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter a,b: \n");
    scanf("%d %d",&a,&b);
    a=a+b;
    b=a-b;
    a=b-a;
    printf("Enter the Swapped Variables:%d,%d \n",a,b);
    return 0;
}