#include<iostream>
using namespace std;
void calremin(int n1,int n2){
	cout<<"THE REMINDER = "<<n1%n2;
	cout<<"\nTHE QUOTIENT = "<<(float)n1/n2;
	
}
int main()
{
	int num1,num2;
	cout<<"ENTER FIRST NUMBER : ";
	cin>>num1;
	cout<<"ENTER SECOND NUMBER : ";
	cin>>num2;
	calremin(num1,num2);
}
