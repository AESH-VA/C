#include<stdio.h>
#include<conio.h>
void main()
{
int rollno;
char name [20];
float maths,sci,eng,total,per;
clrscr();
printf("enter your roll no.:\n");
scanf("%d",&rollno);
printf("enter your name:\n");
scanf("%s",name);
printf("enter your grades in maths:\n");
scanf("%f",&maths);
printf("enter your grades in science:\n");
scanf("%f",&sci);
printf("enter your grades in english:\n");
scanf("%f",&eng);
total=maths+sci+eng ;
per=(total/300)*100;
printf("total marks obtained=%.2f\n",total);
printf("total percentage obtained=%2f\n",per);
if(per<40)
{
printf("\n failed");
}
else if(per<50&&per<40)
{
printf("\nGrade C");
}
else if(per<70&&per<50)
{
printf("\nGrade C+");
}
else if(per<90&&per<70)
{
printf("\nGrade B");
}
else if(per<100&&per<90)
{
printf("\nGrade A");
}
else
{
printf("\ndist");
}
if(maths<35||sci<35||eng<35
)
{
printf("\nfailed");
}
else
{
printf("\npassed");
}
getch();
}