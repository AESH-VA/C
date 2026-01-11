#include<stdio.h>
#include<conio.h>
void max();
void main()
{
 clrscr();
 max();
 getch();
 }
 void max()
 {
  int a,b;
  printf("enter the value of a and b: \n");
  scanf("%d %d",&a,&b);
  if(a>b)
  {
   printf("a");
  }
  else
  {
  printf("b");
  }
 }
