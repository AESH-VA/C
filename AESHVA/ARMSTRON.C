#include<stdio.h>
#include<conio.h>
void main()
{
 int no,no1,rem,sum=0;
 clrscr();
 printf("enter your number:");
 scanf("%d",&no1);
 no=no1;
 while(no>0)
 {
  rem=no%10;
  sum=sum+(rem*rem*rem);
  no=no/10;
 }
 if(sum==no1)
 {
 printf("the number is armstrong");
 }
 else
 {
 printf("the number is not armstrong");
 }
 getch();
}