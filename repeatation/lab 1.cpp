#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
	while(true)
	{
		char a;
		cout<<"ENTER Y TO CONTINUE...";
		a=getch();
		getche();
		if(a=='y')
		{
		int age;
		cout<<"\nENTER YOUR AGE TO IDENTITY WHICH PASS IS SUITABLE FOR YOU :";
		cin>>age;
		if(age>=18)
		{
			cout<<"YOU WILL GET ADULT PASS";
		}
		else 
		cout<<"YOU WILL GET KID PASS";
        }
//		cout<<
	}
}
