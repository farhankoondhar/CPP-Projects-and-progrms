#include<iostream>
using namespace std;
int main()
{
	int num;
	char c;
	cout <<"ENTER ANY NUMBER ";
	cin>>num>>c;
	if(num%2==0){
	 cout<<num<<" : IS A EVEN NUMBER ";}
	 else
	 if(num%2==1){
	 cout<<num<<" : IS A ODD NUMBER ";}
	 else 
	 cout<<c<<"invalid input";
     
}
