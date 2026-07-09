#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
	char x;
	int p,a;
	for(int i=3; i<100; i+=3)
	{
		cout<<"23SW0"<<i;
		x=getch();
		if(x=='p' || x=='P')
		{
			cout<<"\t \xfb"<<endl;
			p++;
		}
		else 
		cout<<"\tx"<<endl;
		a++;
	}
	cout<<"THE ABSENTIES ="<<a<<"\nTHE PRESENTS ="<<p<<"\nTHE TOTAL ="<<p+a;
}
