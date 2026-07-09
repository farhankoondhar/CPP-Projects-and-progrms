#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int num,reminder;
	cout<<"ENTER ANY NUMBER: ";
	cin>>num;
	reminder=num%2;
	if(reminder==0)
	{
		cout<<"THE NUMBER YOU ENTERED IS A EVEN NUMBER: ";
	}
	else
	cout<<"THE NUMBER YOU ENTERED IS A ODD NUMBER";
return 0;	
}

