#include<stdio.h>
int fibbonicious(int n);
int main()
{
    int n,i,fibbo;
    printf("Enter the number of terms: \n");
    scanf("%d",&n);
    printf("The fibbonicious series is: \n");
    
    for(i = 0 ; i < n ; i++)
    {
    fibbo = fibbonicious(i);
    printf("%d ",fibbo);
    }
    return 0;
}
int fibbonicious(int n)
{
    int fibbo;
    if(n == 0)
    return 0;
    else if(n == 1)
    return 1;
    else
    fibbo= fibbonicious(n - 1) + fibbonicious(n - 2);
    return fibbo; 
}