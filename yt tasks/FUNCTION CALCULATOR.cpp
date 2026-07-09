#include<iostream>
#include<windows.h>
using namespace std;
void sum(){
	int n,n1;
	cout<<"ENTER FIRST NUMBER : ";
	cin>>n;
	cout<<"ENTER SECOND NUMBER : ";
	cin>>n1;
	cout<<"THE SUM = "<<n+n1;
	
}
void sub()
{
	int n,n1;
	cout<<"ENTER FIRST NUMBER : ";
	cin>>n;
    cout<<"ENTER SECOND NUMBER : ";
	cin>>n1;
	cout<<"THE SUBTRACTION = "<<n/n1;
}
void div()
{
		int n,n1;
	cout<<"ENTER FIRST NUMBER : ";
	cin>>n;
    cout<<"ENTER SECOND NUMBER : ";
	cin>>n1;
	cout<<"THE DIVION = "<<(float)n/n1;
}
void multi()
{
		int n,n1;
	cout<<"ENTER FIRST NUMBER : ";
	cin>>n;
    cout<<"ENTER SECOND NUMBER : ";
	cin>>n1;
	cout<<"THE DIVION = "<<n*n1;
	
}
int main()
{
     system ("color 3F");
	char a;
	cout<<"ENTER ANY OPERATOR (+,-,/,*)\n";
	cin>>a;
	if(a=='+')
	sum();
	else if(a=='-')
	sub();
	else if (a=='/')
	div();
	else if(a=='*')
	multi();
	else 
	cout<<"invalid input";
	
}
