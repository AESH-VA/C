#include<iostream.h>
#include<conio.h>
void main(){
 clrscr();
 int start,end,i,j,isprime;
 cout<<"enter start:";
 cin>>start;
 cout<<"enter the ending number:";
 cin>>end;
 cout<<"prime number between"<<start<<"and"<<end<<"are:";

 for(i=start;i<=end;i++){
 if(i<=1)continue;
 isprime=1;

 for(j=2;j<=i/2;j++){
 if( i%j==0){
  isprime=0;
  break;}
  }
 if(isprime)
  cout<<i<<" ";
  }
  getch();
 }