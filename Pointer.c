#include<stdio.h>
int main()
{
    int a;
    int *p;
    p = &a;
    printf("Enter the Number: \n");
    scanf("%d",&a);
    printf("The pointer is:%d\n",*p);
    printf("The address of pointer is:%d\n",(void*)p);
    return 0;
}