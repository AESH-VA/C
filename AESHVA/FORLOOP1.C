#include<stdio.h>
#include<conio.h>
void main()
{
 int i,j,k,n;
 clrscr();
 printf("enter your value");
 scanf("%d",&n);
 for(i=1;i<=n;i++)
 {
  for(k=1;k<i;k++)
  {
  printf("");
  }
  for(j=i;j<=n;j++)
  {
  printf("%d",j);
  }
  printf("\n");
 }
 getch();
}
