#include<conio.h>
#include<stdio.h>
void main()
{
  int a[10],b[10],c[10],i,n;
  clrscr();
  printf("enter size of array:");
  scanf("%d",&n);
  printf("enter %d elements in array A",n);
  for(i=0;i<n;i++)
  {
   scanf("%d",&a[i]);
  }
  printf("enter %d elements in array B",n);
  for(i=0;i<n;i++)
  {
  scanf("%d",&b[i]);
  }
  for(i=0;i<n;i++)
  {
  c[i]=a[i]+b[i];
  }
  printf("third array \n");
  for(i=0;i<n;i++)
  {
   printf("%d\n",c[i]);
  }
  getch();
 }