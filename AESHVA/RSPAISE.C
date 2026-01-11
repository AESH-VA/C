#include<stdio.h>
#include<conio.h>
void main()
{
float total;
int p,r;
clrscr();
printf("total ammount:");
scanf("%f",&total);
r=total;
printf("\n rupees: %d",r);
p=(total-r)*100;
printf("\n paise: %d",p);
getch();
}