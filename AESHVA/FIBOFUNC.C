void fibo(int);
#include<stdio.h>
#include<conio.h>
void  main()
{
 int n;
 clrscr();
 printf("enter the value: ");
 scanf("%d",&n);
 fibo(n);
 getch();
}
void fibo(int m)
{
 int i=1,t1=0,t2=1,t3;
 while(i<=m)
 {
  t3=t1+t2;
  t1=t2;
  t2=t3;
  printf("%d ",t3);
  i++;
  }
  }