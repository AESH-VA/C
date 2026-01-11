#include<stdio.h>
#include<conio.h>
void main()
{
 int num[10],i,max=0,n;
 clrscr();
 printf("enter the number of element: ");
 scanf("%d",&n);
 printf("\nenter %d elements: ",n);
 for(i=0;i<n;i++)
 {
  scanf("%d",&num[i]);
  if(num[i]>max)
  {
   max=num[i];
  }
 }
 printf("\nmaximum=%d",max);
 getch();
}