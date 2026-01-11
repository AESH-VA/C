#include<stdio.h>
#include<conio.h>
void main()
{
int month,day,a;
clrscr();
printf("Enter the days:");
scanf("%d",&day);
month=day/30;
a=day%30;
printf("month is: %d",month);
printf("\n remaining day: %d",a);
getch();
}