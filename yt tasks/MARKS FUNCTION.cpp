#include<iostream>
using namespace std;
void calavg(float n1,float n2, float n3, float n4){
    cout<<"THE AVERAGE = "<<(n1+n2+n3+n4)/4;
}
int main()
{
	int num1,num2,num3,num4;
	cout<<"ENTER THE MARKS OF FIRST SUBJECT : ";
	cin>>num1;
		cout<<"ENTER THE MARKS OF SECOND SUBJECT : ";
	cin>>num2;
		cout<<"ENTER THE MARKS OF THIRD SUBJECT : ";
	cin>>num3;
		cout<<"ENTER THE MARKS OF FOUR SUBJECT : ";
	cin>>num4;
	
	calavg(num1,num2,num3,num4);
}
