#include<stdio.h>
#include<conio.h>
void main()
{
char op;
int a,b;
float result;
clrscr();
printf("enter your first no.:");
scanf("%d",&a);
printf("enter your second no.:");
scanf("%d",&b);
printf("operator[+,-,*,/]:\n");
fflush(stdin);
scanf("%c",&op);
if(op=='+')
{
result=a+b;
printf("result:>>%.2f",result);
}
else if(op=='*')
{
result=a*b;
printf("result:>>%.2f",result);
}
else if(op=='/')
{
result=a/b;
printf("result:>>%.2f",result);
}
else if(op=='-')
{
result=a-b;
printf("result:>>%.2f",result);
}
else
{
printf("invalid choice");
}
getch();
}