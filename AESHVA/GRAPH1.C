#include<stdio.h>
#include<conio.h>
#include<graphics.h>
void main()
{
 int gd=DETECT,gm;
 initgraph(&gd,&gm,"c:\\turboc3\\bgi");
 outtextxy(23,23,"welcome to cdace graphics");
 line (20,32,215,32);
 getch();
 closegraph();
}