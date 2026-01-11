#include<stdio.h>
#include<conio.h>
int main()
{
int days,years,weeks;
clrscr();
/* input total number of days */
printf("enter days:");
scanf("%d",&days);
/*conversion*/
years=(days/365);
weeks=(days%365)/7;
days= days-((years*365)+(weeks*7));

printf("years:%d",years);
printf("\nweeks:%d", weeks);
printf("\ndays:%d", days);
getch();
}