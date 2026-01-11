#include<stdio.h>
#include<conio.h>
void main()
{
float p,r,n,i,basics,hra,da,pf,netsal,a,b,c;
int choice;
clrscr();
printf("\n1.interest \n2.netsal");
printf("\nenter the value of choice:>>");
scanf("%d",&choice);
switch(choice)
{
case 1:
{
printf("enter the value of p:\n");
scanf("%f",&p);
printf("enter the value of r:\n");
scanf("%f",&r);
printf("enter the value of n:\n");
scanf("%f",&n);
i=p*r*n/100;
printf("interest=%f",i);
break;
}
case 2:
{
printf("enter the value of basics:\n");
scanf("%f",&basics);
printf("enter the value of A:\n");
scanf("%f",&a);
printf("enter the value of B:\n");
scanf("%f",&b);
printf("enter the value of C:\n");
scanf("%f",&c);
hra=basics*a;
da=basics*b;
pf=basics*c;
netsal=basics+hra+da+pf;
printf("net salary:%f",netsal);
break;
}
default:
{
printf("invalid choice");
}
}
getch();
}

