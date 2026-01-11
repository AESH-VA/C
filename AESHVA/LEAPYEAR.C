#include<stdio.h>
#include<conio.h>
void main()
{
int year;
clrscr();
printf("enter the year");
scanf("%d",&year);
if(year%4==0)
{
printf("%d year is leap year.\n",year);
}
else
{
printf("%d year is not leap year",year);
}
getch();
}