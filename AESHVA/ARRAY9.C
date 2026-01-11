#include<stdio.h>
#include<conio.h>
void main()
{
 int n,a[10][10],j,i;
 clrscr();
 printf("enter size of matrix: ");
 scanf("%d",&n);
 printf("enter %d*%d matrix:\n",n,n);
 for(i=0;i<n;i++)
 {
  for(j=0;j<n;j++)
  {
   scanf("%d\t",&a[i][j]);
   }
  }
  printf("original matrix: \n");
  for(i=0;i<n;i++)
  {
   for(j=0;j<n;j++)
   {
    printf("%d\t",a[i][j]);
    }

   printf("\n");}
   printf("transpose matrix\n");
   for(i=0;i<n;i++)
   {
    for(j=0;j<n;j++)
    {
     printf("%d\t",a[j][i]);
     }

     printf("\n");}
     getch();
     }