#include<stdio.h>
#include<conio.h>
void main()
{
float bonus,salary;
clrscr();
printf("enter the salary:");
scanf("%f",&salary);
bonus=salary*0.1;
printf("in salary of rs.: %.2f \n bonus of rs.:%.2f",salary,bonus);
getch();
}