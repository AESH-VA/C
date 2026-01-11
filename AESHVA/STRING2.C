#include<stdio.h>
#include<conio.h>
void main()
{
  int len=0,c=1;
  char s[40];
  clrscr();
  printf("enter your string:  ");
  gets(s);
  while(s[len]!='\0')
  {
   if(s[len]==' ')
   c++;
   len++;
  }
  printf("\n total words: %d",c);
  getch();
 }
