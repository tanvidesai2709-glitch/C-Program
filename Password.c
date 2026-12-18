#include<stdio.h>
int checkpassword(char password[]);
int main()
{
    char password[100];
    int result;

    printf("Enter Password: \n");
    scanf("%s",password);
    result=checkpassword(password);
    if(result==1)
    {
        printf("Strong Password\n");
    }
    else
    {
        printf("Weak Password\n");
    }
    return 0;
}
int checkpassword(char password[])
{
    int i=0;
    int length=0;
    int digit=0;
    int upper=0;
    while(password[i]!= '\0')
    {
        length++;
        if(password[i]>='0'&&password[i]<='9')
        {
            digit=1;
        }
        if(password[i]>='A'&&password[i]<='Z')
        {
            upper=1;
        }
        i++;
    }
    if (length>=8 && digit==1 && upper==1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}