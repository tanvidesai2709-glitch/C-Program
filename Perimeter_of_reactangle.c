#include<stdio.h>
int main()
{
    int length,breadth;
    printf("Enter length and breadth: \n");
    scanf("%d %d",&length,&breadth);
    printf("Perimeter of Reactangle is:  %d\n",2*(length+breadth));
    return 0;
}