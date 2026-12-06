#include<stdio.h>
float area(int radius,float pi);
int main()
{
    int radius;
    float pi=3.14;
    float a;
    printf("Enter radius: \n");
    scanf("%d",&radius);
    a=area(radius, pi);
    printf("The radius of circle is:%f",a);
    return 0;
}
float area(int radius,float pi)
{
    float a;
    pi=3.14;
    a=radius*radius*pi;
    return a;
}