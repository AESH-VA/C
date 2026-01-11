#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
float a,b,c,x,y,z;
clrscr();
printf("enter the first side:");
scanf("%f",&a);
printf("enter the second side:");
scanf("%f",&b);
printf("enter the third side:");
scanf("%f",&c);
x=sqrt((a*a)+(b*b));
y=sqrt((b*b)+(c*c));
z=sqrt((c*c)+(a*a));
if(c==x||a==y||b==z)
{
printf("its a perfect square");
}
else
{
printf("its not a perfect square");
}
getch();
}