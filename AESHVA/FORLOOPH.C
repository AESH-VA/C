#include<stdio.h>
#include<conio.h>
void main()
	{
	 int i,j,k,l;
	 clrscr();
	 for(i=1;i<=5;i++)
	 {
	 for(j=i;j>=1;j--)
	 {
	  printf("%d",j);
	 }
	 printf("\n");
	 }
	 for(k=4;k>=1;k--)
	 {
	 for(l=k;l>=1;l--)
	 {
	 printf("%d",l);
	 }
	 printf("\n");
	 }
	 getch();
	 }