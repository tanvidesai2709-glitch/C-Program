#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter a,b: \n");
    scanf("%d %d", &a,&b);
    printf("Sum = %d\n",a+b);
    printf("Difference = %d\n",a-b);
    printf("Multiplication = %d\n",a*b);
    printf("Quoient = %d\n",a/b);
    printf("Reminder = %d\n",a%b);
    return 0;
}