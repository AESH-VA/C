#include<stdio.h>
#include<conio.h>
void main()
{
float p,r,y,i;
clrscr();
printf("principal ammount:");
scanf("%f",&p);
printf("rate of interest:");
scanf("%f",&r);
printf("number of years:" );
scanf("%f",&y);
i=(p*r*y)/100;
printf("interest: %.2f ",i);
getch();
}
