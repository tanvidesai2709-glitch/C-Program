#include<stdio.h>
int main()
{
    int t,total=0;
    int choice;
    printf("1.Book Ticket\n");
    printf("2.View total book Tickets\n");
    printf("3.Exit\n");
    printf("Enter the choice: \n");
    scanf("%d" ,&choice);
    switch(choice)
    {
    {
    case 1:
        printf("Enter the number of tickets: \n");
    scanf("%d",&t);
        if(t>0)
        {
        total = t + total;
        printf("Ticket book Succesfully\n");
        }
        else
        printf("Invalid Amount entered\n");
    break;
    }
    case 2:
        printf("The total tickets booked is:%d\n",total);
    break;
    case 3:
        printf("Thank you!\nVisit Again\n");
    break;
    default:
    printf("Invalid Choice.");
}
while (choice !=3)
    return 0;
}