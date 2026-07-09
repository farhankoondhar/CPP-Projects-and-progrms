#include<iostream>
#include<conio.h>
#include<windows.h>
using namespace std;
int main()
{
	char s;
		cout<<"SW230";
  for(int x=3 ; x<=90; x+=3)
  { system ("color 3F");
  	s=getch();
  
  	if(s=='p')
  	cout<<x<<"\xfb"<<endl;
  	else if(s=='a'){
  	cout<<x<<" x\n";}
  	return 0;
  }}
