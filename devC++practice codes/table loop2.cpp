#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
	system ("color 2F");
	int number;
	cout<<"ENTER ANY TABLE FROM 1 TO 20 : ";
	cin>>number;  
	if(number=1 || number<=10)
	{
	for(int i=1; i<=10;i++)
	{
	cout<<number<<"x"<<i<<"="<<number*i<<endl;}}
    cout<<"THE END";
}
