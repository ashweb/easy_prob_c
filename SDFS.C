#include <stdio.h>

struct student 
{
char name[50];
int REG_NO;
int marks[6];
int avg;
};
int main()
{
    int num;
    struct student var[50];
    printf("ENTER NUMBER OF STUDENTS : ");
    scanf("%d",&num);
    printf("ENTER YOUR STUDENT'S DETAILS\n");
    for(int i=0;i<num;i++)
    {
        printf("\n------------DETAILS OF STUDENT %d-----------\n",i+1);
        printf("NAME OF STUDENT : ");
        scanf("%99s",&var[i].name);
        printf("ENTER STUDENT SAN : ");
        scanf("%d",&var[i].REG_NO);
        printf("ENTER MARKS IN 6 SUBJECT OUT OF 100\n");
        int sum=0;
        for(int j=0;j<6;j++)
        {
            scanf("%d",&var[i].marks[j+1]);
            sum += var[i].marks[j+1];
        }
        var[i].avg=sum/6;
    }
    for(int i=0;i<num;i++)
    {
        printf("\n\n\n------------DETAILS OF STUDENT %d-----------\n\n\n",i+1);
        printf("NAME OF STUDENT : %s",var[i].name);
        printf("\nENTER STUDENT SAN : %d",var[i].REG_NO);
        
        for(int j=0;j<6;j++)
        {
           printf("\nMARKS IN SUBJECT %d : %d\n",j+1,var[i].marks[j+1]);
        }
        if(var[i].avg>=90)
        {
            printf("\nYOU HAVE GOT A GRADE 'A'");
        }
        else if(var[i].avg>=70)
        {
            printf("\nYOU HAVE GOT A GRADE 'B'");
        }
        else if(var[i].avg>=50)
        {
            printf("\nYOU HAVE GOT A GRADE 'C'");
        }
        else if(var[i].avg>=30)
        {
            printf("\nYOU HAVE GOT A GRADE 'D'");
        }
         else if(var[i].avg>=0)
        {
            printf("\nYOU HAVE GOT A GRADE 'F'");
        }
        
    }

}