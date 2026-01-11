#include<stdio.h>
#include<conio.h>
void main()
{
int maths,science,sst,english,total,percentage;
clrscr();
printf("value of maths:");
scanf("%d",&maths);
printf("\n value of science:");
scanf("%d",&science);
printf("\n value of sst:");
scanf("%d",&sst);
printf("\n value of english: ");
scanf("%d",&english);
total=maths+science+sst+english;
percentage=total/4;
printf("\n value of total: %d",total);
printf("\n percentage: %d",percentage);
getch();
}
