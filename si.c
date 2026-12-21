#include<stdio.h>
float Simple_Interest(float p, float r, float t);
int main()
{
    float p,r,t;
    float si;
    printf("Enter the Principle: \n");
    scanf("%f", &p);
    printf("Enter the Rate: \n");
    scanf("%f", &r);
    printf("Enter the time(in year): \n");
    scanf("%f", &t);
    si=Simple_Interest( p , r , t );
    printf("The simple interest is: %.2f", si);
    return 0;
}
float Simple_Interest(float p, float r, float t)
{
    float si;
    si = ( p * r * t ) / 100 ;
    return si;
}