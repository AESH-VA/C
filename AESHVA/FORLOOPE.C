#include<stdio.h>
#include<conio.h>
void main()
{
 int i,j;
 char k='a';
 clrscr();
 for(i=1;i<=5;i++)
 {
  for(j=i;j>=1;j--)
  {
   printf("%c",k);
  k++;
  }
  k='a';
  printf("\n");
  }
  getch();
  }