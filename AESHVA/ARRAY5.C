#include<stdio.h>
#include<conio.h>
void main()
{
 int m[10],i,pos=0,neg=0,zero=0,n;
 clrscr();
 printf("how many numbers?: ");
 scanf("%d",&n);
 printf("enter %d numbers",n);
 for(i=0;i<n;i++)
 {
  printf("\n");
  scanf("%d",&m[i]);
  if(m[i]>0)
  {
   pos++;
  }
  else if(m[i]<0)
  {
   neg++;
  }
  else
  {
  zero++;
  }
 }
 printf("\npositive elements=%d\n",pos);
 printf("\nnegitive elements=%d\n",neg);
 printf("\nzero elements=%d\n",zero );
 getch();
}