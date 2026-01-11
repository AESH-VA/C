#include<conio.h>
#include<stdio.h>
void main()
{
  int i,n,sum=0;
  clrscr();
  printf("enter the value of N:\n");
  scanf("%d",&n);
  for(i=1;i<=n;i=i+2)
   {
     sum=sum+i;
   }
  printf("sum=%d",sum);
  getch();
}