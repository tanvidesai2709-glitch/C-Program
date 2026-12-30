#include<stdio.h>
int main()
{
char s1[100],s2[100];
char *p1,*p2;
printf("Enter the string 1: \n");
scanf("%s", s1);
printf("Enter the string 2: \n");
scanf("%s", s2);
p1 = s1;
p2 = s2;
while(*p1 != '\0' || *p2 != '\0')
{
if(*p1 != *p2)
{
printf("String are not same.\n");
return 0;
}
p1++;
p2++;
}
printf("String are equal.\n");
return 0;
}