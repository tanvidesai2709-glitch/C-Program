#include<stdio.h>
int main()
{
    int km;
    float m;
    printf("Enter km: \n");
    scanf("%d", & km);
    m = km * 1000;
    printf("The %d km is %.2f m.\n",km,m);
    return 0;
}