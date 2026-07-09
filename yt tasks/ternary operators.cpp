#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	char ch;
	cout<<"PRESS Y TO START ";
	ch=getch();
	
	while (ch=='y' || ch=='Y'){
			int num;
	cout<<"\nENTER ANY NUMBER ";
	cin>>num;
		cout<<"\nSQUARE OF NUMBER IS :"<<num*num;
		cout<<"\nDO YOU WANT TO CONTINUE (Y/N)";
		if(ch!='y' || ch!='n' || ch!='Y' || ch!='N' )
		{
		cout<<"TRY AGAIN";
		int i;
		i++;}
		
	}
}
