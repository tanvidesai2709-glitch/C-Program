#include<stdio.h>
int main()
{
    int a , *p_int = &a;
    float b , *p_float = &b;
    char c , *p_char = &c;
    double d , *p_double = &d;
    printf("Size of int: %d bytes \n",(char*)(p_int+1)-(char*)p_int);
    printf("Size of float: %d bytes \n",(char*)(p_float+1)-(char*)p_float);
    printf("Size of char: %d bytes \n",(char*)(p_char+1)-(char*)p_char);
    printf("Size of double: %d bytes \n",(char*)(p_double+1)-(char*)p_double);
    return 0;
}