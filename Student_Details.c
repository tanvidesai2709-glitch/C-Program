#include<stdio.h>
#include<string.h>
struct student
{
    int roll_no;
    char name[50];
    float marks;
};
int main()
{
    struct student s[3];
    int i;
    for(i=0;i<3;i++)
    {
        printf("Enter the name of student: \n");
        scanf("%s", s[i].name);
        printf("Enter the Roll no.: \n");
        scanf("%d", &s[i].roll_no);
        printf("Enter the marks of the student: \n");
        scanf("%f", &s[i].marks);
    }
    for(i=0;i<3;i++)
    {
        printf("\t STUDENT DETAILS\t\n");
        printf("Name:%s\n",s[i].name);
        printf("Roll Number: %d\n",s[i].roll_no);
        printf("Marks: %.2f\n",s[i].marks);
    }
    return 0;
}