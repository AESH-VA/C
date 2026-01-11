#include<stdio.h>
#include<conio.h>
int main()
{
float phys,chem,math,comp;
float total, average,percentage;
clrscr();
/*input marks of all subject*/
printf("enter marks of all four subjects: \n");
scanf("%f %f %f %f", &phys,&chem,&math,&comp);
/*result*/
total=phys+chem+math+comp;
average=total/4;
percentage=(total/400)*100;
/* print all results */
printf("\n total marks:%.2f",total);
printf("\n average marks: %.2f",average);
printf("\n obtained percentage: %.2f",percentage);
getch();
return 0;
}