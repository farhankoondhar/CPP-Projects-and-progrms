#include<iostream>
#include<conio.h>
using namespace std;
void stddata(string n, int n1, char n2, float n3){
	cout<<"\nTHE NAME OF STUDENT : "<<n;
	cout<<"\nROLL NO : "<<n1;
	cout<<"\nGRADE : "<<n2;
	cout<<"\nGPA = "<<n3;
}
int main()
{
	string name;
	cout<<"ENTER STUDENT NAME : ";
	getline(cin,name);
	int no;
	cout<<"ENTER THE ROLL NO : ";
	cin>>no;
    char grade;
	cout<<"ENTER GRADE : ";
	cin>>grade;
	float gpa;
	cout<<"ENTER GPA : ";
	cin>>gpa;
	stddata(name,no,grade,gpa);
	
}
