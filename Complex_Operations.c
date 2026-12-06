#include<stdio.h>
int main()
{
    int a,b,c,d;
    float result;
    printf("Enter the value of a,b,c,d: \n");
    scanf("%d %d %d %d",&a ,&b ,&c ,&d);
    result = a+b-c*d/a+c-b;
    printf("The result is:%f\n",result);
    return 0;
}