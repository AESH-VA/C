#include<stdio.h>
#include<conio.h>
struct student
{
int rollno;
char name[20];
};
void main()
{
student s1,s2;
clrscr();
printf("enter your roll no. and name for first student: ");
scanf("%d%s",&s1.rollno,s1.name);
printf("enter your roll no. and name for second student: ");
scanf("%d%s",&s2.rollno,s2.name);

printf("student#1:%d\t%s\n",s1.rollno,s1.name);
printf("student#2:%d\t%s\n",s2.rollno,s2.name);
getch();
}
