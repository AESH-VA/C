#include<stdio.h>
#include<conio.h>
void main()
{
 int addn(int);
 int n,ans;
 clrscr();
 printf("enter your value: ");
 scanf("%d",&n);
 ans=addn(n);
 printf("answer=%d",ans);
 getch();
 }
 int addn(int m )
 {
  int total=0,i;
  for(i=1;i<=m;i++)
  {
  total+=i;
  }
  return total;
  }