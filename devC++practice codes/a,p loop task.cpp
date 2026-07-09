#include<iostream>
#include<conio.h>
#include<windows.h>
using namespace std;
int main()
{
	char s;
  for(int x=3 ; x<=100; x+=3)
  { system ("color 3F");
  	s=getch();
  	
  	if(s=='p')
  	cout<<"SW230"<<x<<"\xfb"<<endl;
  	else if(s=='a')
  	cout<<"SW230"<<x<<" x"<<endl;
  	
  	
  }
}
