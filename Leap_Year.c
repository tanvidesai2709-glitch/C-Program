#include<stdio.h>
int main()
{
    int y;
    printf("Enter the year\n");
    scanf("%d",&y);
    if(y/400==0)
        printf("The year is Leap Year\n");
    else if(y/100==0)
        printf("The year is leap year\n");
        else if(y/400==0)
        printf("The year is leap year\n");
    else
        printf("Year is not leap year\n");
    return 0;
}