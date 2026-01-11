#include<stdio.h>
#include<conio.h>
void main()
{
char op;
float num1,num2,res;
clrscr();
printf("enter the first number:");
scanf("%f",&num1);
printf("enter the second number:");
scanf("%f",&num2);
printf("enter your operation(*,+,-,/)");
fflush(stdin);
scanf("%c",&op);
switch(op)
{
case'+':
{
res=num1+num2;
break;
}
case'-':
{
res=num1-num2;
break;
}
case'*':
{
res=num1*num2;
break;
}
case'/':
{
res=num1/num2;
break;
}
default:
{
printf("invalid choice");
}
}
printf("result:%f",res);
getch();
}