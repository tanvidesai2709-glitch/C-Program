#include<stdio.h>
int main()
{
int s1,s2,s3,s4,s5,total;
printf("Enter the 5 subject marks: \n");
scanf("%d %d %d %d %d",&s1 ,&s2 ,&s3 ,&s4 ,&s5);
total=s1+s2+s3+s4+s5;
printf("The total marks is:%d\n",total);
return 0;
}