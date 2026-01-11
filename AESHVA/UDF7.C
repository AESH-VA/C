int fact(int);
#include<stdio.h>
#include<conio.h>
void main()
{
int ans,n;
clrscr();
printf("ENTER THE VALUE OF N: ");
scanf("%d",&n);
ans=fact(n);
printf("YOUR FACTORIAL: %d",ans);
getch();
}
int fact(int n)
{
 int facto=1;
 if(n==1)
 {
 return facto;
 }
 else
 {
 facto=n*fact(n-1);
 return(facto);
 }
 }
