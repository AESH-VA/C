#include<stdio.h>
#include<conio.h>
struct student
{
 int rollno;
 char name[20];
 };
 void main()
 {
 clrscr();
 student
 s1={12,"bhavin"},s2={65,"samveg"};
 printf("%d %s",s1.rollno,s1.name);
 printf("\n%d %s",s2.rollno,s2.name);
 getch();
 }