#include<stdio.h>
int main()
{
    int p,r,t;
    float si;
    printf("Enter p,r,t: \n");
    scanf("%d %d %d", &p, &r, &t);
    si=p*r*t/100;
    printf("The simple interest is:%f\n",si);
    return 0;
}