#include<stdio.h>
#include<conio.h>
#include<ctype.h>
void main()
{
char c;
clrscr();
printf("enter you char:");
scanf("%c",&c);
if(isupper(c))
{
printf("its a uppercase char");
}
else if(islower(c))
{
printf("its a lowercase char");
}
else if(isdigit(c))
{
printf("its a digit");
}
else
{
printf("its a special char");
}
getch();
}