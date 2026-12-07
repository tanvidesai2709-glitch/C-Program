#include<stdio.h>
#include<string.h>
struct product
{
    int product_ID;
    int quantity;
    char name[50];
    float price;
};
int main()
{
    int quatity;
    float price;
    struct product s;
    printf("Enter the product ID: \n");
    scanf("%d", &s.product_ID);
    printf("Enter Quantity: \n");
    scanf("%d", &s.quantity);
    printf("Enter the name of the product: \n");
    scanf("%s", s.name);
    printf("Enter the price of the product: \n");
    scanf("%f", &s.price);
    printf("\t PRODUCT DETAILS\t\n");
    printf("Name of product:%s\n",s.name);
    printf("Product number:%d\n",s.product_ID);
    printf("The Price is:%.2f\n",s.price);
    return 0;
}