#include<stdio.h>
int main()
{
    int i,j,k,l;
    
    printf("Enter the number of rows and colums: \n");
    scanf("%d %d", &i ,&j);
    printf("Enter the matrix element: \n");
    int a[i][j];
    for(k= 0 ; k < i ; k++)
    {
        for(l = 0 ; l < j ; l++)
        {
            scanf("%d", &a[k][l]);
        }
    }
    printf("The matrix is:");
    for(k= 0 ; k < i ; k++)
    {
        for(l = 0 ; l < j ; l++)
        {
            printf("%d ",a[k][l]);
        }
        printf("\n");
    }
    printf("The Transpose Matrix is:");
    for(k= 0 ; k < j ; k++)
    {
        for(l = 0 ; l < i ; l++)
        {
            printf("%d ",a[l][k]);
        }
        printf("\n");
    }
    return 0;
}