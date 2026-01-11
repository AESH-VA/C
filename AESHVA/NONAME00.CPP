#include<stdio.h>
#include<conio.h>
void main()
{
float pi=3.14,r,a;
clrscr();
printf("enter radius of circle:");
scanf("%f",&r);
a=pi*r*r;
printf("area: %.2f",a);
getch();
}