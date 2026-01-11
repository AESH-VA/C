#include<stdio.h>
#include<conio.h>
int main()
{
clrscr();
float celcius, fehrenheit;

/*input temperature in celcius*/
printf("enter temperature in celcius:");
scanf("%f", & celcius);

/*celcius to fehrenheit conversion*/
fehrenheit=(celcius*9/5)+32;
printf("%.2f celcius = %.2f fehrenheit",celcius,fehrenheit);
getch();
return 0;
}