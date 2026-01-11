#include<stdio.h>
#include<conio.h>
void main()
{
float h,l,b,v;
clrscr();
printf("enter the height:");
scanf("%f",&h);
printf("\n enter the length:");
scanf("%f",&l);
printf("\n enter the breath:");
scanf("%f",&b);
v=l*b*h;
printf("\n volume of the cube: %.2f",v);
getch();
}