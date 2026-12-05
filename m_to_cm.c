#include<stdio.h>
int main()
{
    int m;
    float cm;
    printf("Enter m: \n");
    scanf("%d", & m);
    cm = m * 100;
    printf("The %d m is %.2f cm.\n",m,cm);
    return 0;
}