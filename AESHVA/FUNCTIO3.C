#include<stdio.h>
#include<conio.h>
int max();
void main()
{
 int c;
 clrscr();
 c=max();
 printf("%d",c);
 getch();
 }
 int max()
 {
 int a,b;
 printf("enter the valude");
 scanf("%d%d",&a,&b);
 if(a>b)
 {
 printf("a");
 }
 else
 {
 printf("b");
 }
 }