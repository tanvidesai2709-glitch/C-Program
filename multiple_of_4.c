#include<stdio.h>
int main()
{
    int i=1;
    do
    {
        printf("4 * %d = %d\n",i,i*4);
        i++;
    }
    while(i<=10);
    return 0;
}