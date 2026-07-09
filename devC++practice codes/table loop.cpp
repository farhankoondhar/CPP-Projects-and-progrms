#include<iostream>
using namespace std;
int main()
{
	int num;
	system ("color 3F");
	cout<<"ENTER THE NUMBER YOU WANT:\n ";
	cin>>num;
	if(num!=0 && num<10)
	for(int x=1; x<=10; x++)  {
	
	cout<<num<<"x"<<x<<"="<<num*x<<endl;
	} else
	cout<<"invalid input";
	return 0;
}
