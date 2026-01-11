#include<stdio.h>
#include<conio.h>
void main()
{
 int a=25;
 int *p;
 clrscr();
 p=&a;
 printf("\naddress of A: %u",&a);
 printf("\naddress of B: %u",p);
 printf("\nvalue of A:%d",a);
 printf("\nvalue of *p: %d",*p) ;
 getch();
 }