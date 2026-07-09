#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
	string password;
	char enterpass;
	cout<<"ENTER 5 DIGIT PASSWORD :"<<endl;
	for(int i=1; i<=5; i++)
	{
		enterpass=getch();
		password+=enterpass;
		cout<<"*";
	}
	cout<<"\nDO YOU WANT TO SEE YOUR PASSWORD (Y/N)"<<endl;
	while(true)
	{
	
	cin>>enterpass;
	if(enterpass=='y' || enterpass=='Y')
	{
	cout<<"YOUR PASSWORD ="<<password;
	break;
}
   else if(enterpass=='n' || enterpass=='N')
   break;
}
}
