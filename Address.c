#include<stdio.h>
int main()
{
    int a=7;
    float b=3.5;
    char ch='T';
    printf("The address of a:%p\n", &a);
    printf("The address of b:%p\n", &b);
    printf("The address of c:%p\n", &ch);
    return 0;
}