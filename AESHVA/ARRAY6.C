#include<stdio.h>
#include<conio.h>
void main()
{
 int m[10],i,n,ins,pos;
 clrscr();
 printf("how many elements?: ");
 scanf("%d",&n);
 printf(" enter %d elements: ",n);
 for(i=0;i<n;i++)
 {
  printf("\n");
  scanf("%d",&m[i]);
 }
 printf("\n enter number to be inserted: ");
 scanf("%d",&ins);
 printf("enter position: ");
 scanf("%d",&pos);
 for(i=n;i>pos;i--)
 {
  m[i]=m[i-1];
 }
 m[pos]=ins;
 n++;
 printf("\narray after insertion: ");
 for(i=0;i<n;i++)
 {
  printf("\n%d\n",m[i]);
 }
 getch();
}
