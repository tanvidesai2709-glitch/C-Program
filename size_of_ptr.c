#include<stdio.h>
int main()
{
    int a;
    float b;
    char c;
    double d;
    int *p = &a;
    float *q = &b;
    char *r = &c;
    double *s = &d;
    printf("The Size of int:%lu\n", (char*)(p+1)-(char*)(p));
    printf("The Size of float:%lu\n", (char*)(q+1)-(char*)(q));
    printf("The Size of char:%lu\n", (char*)(r+1)-(char*)(r));
    printf("The Size of double:%lu\n", (char*)(s+1)-(char*)(s));
    return 0;
}