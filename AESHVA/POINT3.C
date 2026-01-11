#include<stdio.h>
#include<conio.h>
void main()
{
 int a,b;
 int *x,*y,t;
 clrscr();
 printf("enter the value: ");
 scanf("%d %d",&a,&b);
 printf("\n\n");
 x=&a;
 y=&b;
 t=*y;
 *y=*x;
 *x=t;
 printf("X:%d \nY:%d",*x,*y);
 getch();
 }