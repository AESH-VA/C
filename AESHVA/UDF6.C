float po(int,int);
#include<stdio.h>
#include<conio.h>
void main()
{
int x,y;
float ans;
clrscr();
printf("\n Enter the value of X,Y: ");
scanf("%d%d",&x,&y);
ans=po(x,y);
printf("Your ans= %f",ans);
getch();
}
float po(int a,int b)
{
float k=1;
if(b>0)
{
while(b>0)
{
k=k*a;
b--;
}
}
return k;
}
