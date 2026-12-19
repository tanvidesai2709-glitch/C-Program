#include<stdio.h>
int main()
{
    int u;
    float r;
    printf("Enter the unit of electricity counsumed: \n");
    scanf("%d", &u);
    if(u<=100)
    {
        r=3.5;
    printf("Your bill is: %f\n",u*r);
    }
    else if(u<=200)
    printf("Your bill is: %f\n",100*3.5+(u-100)*5.5);

    return 0;
}