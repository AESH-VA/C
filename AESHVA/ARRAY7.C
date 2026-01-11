#include<stdio.h>
#include<conio.h>
void main()
{
 int m[10],del,i,j,n;
 clrscr();
 printf("how many elements?: ");
 scanf("%d",&n);
 printf("\n enter %d elements: ",n);
 for(i=0;i<n;i++)
 {
  scanf("%d",&m[i]);
 }
 printf("enter the number to be deleted: ");
 scanf("%d",&del);
 for(i=0;i<n;i++)
 {
 if(m[i]==del)
  break;
 }
 for(j=i;j<n;j++)
 {

 m[j]=m[j+1];
 }
 n--;
 printf("\n after deletion: \n");
 for(i=0;i<n;i++)
 {
 printf("%d\n",m[i]);
 }
 getch();
}
