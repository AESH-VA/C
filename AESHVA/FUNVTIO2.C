#include<stdio.h>
#include<conio.h>
void max(int a,int b);
void main()
{
 int a,b;
 printf("enter values of A and B:\n");
 scanf("%d %d",&a,&b);
 max(a,b);
 getch();
 }
 void max(int a,int b)
 {
  if(a>b)
  {
  printf("a");
  }
  else
  {
  printf("b");
  }
  }