#include<stdio.h>
#include<conio.h>
void main()
{
int a=12;
float b=24.25;
char c='a';
clrscr();
printf("\n Address of A: %u", &a);
printf("\n address of B: %u",&b);
printf("\n address of C: %u",&c);
getch();
}