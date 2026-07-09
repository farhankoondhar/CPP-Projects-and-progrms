#include<iostream>
#include<conio.h>
#include<windows.h>
using namespace std;

int main()
{
	cout<<"\n\t\t";
	for(int i=1; i<46; i++)
	cout<<"*";
	cout<<"\n\t\t\t**WELCOME TO BOOK STORE** ";
	cout<<"\n\t\t";
	for(int i=1; i<46; i++)
	cout<<"*";
	cout<<"\n\n\t\t\tENTER ANY KEY TO CONTINUE... ";
	getch();
	system("cls");
	int ID;
	string bookn,authur;
	cout<<"ENTER THE NAME OF BOOK YOU WANT ";
	cin>>bookn;
	cout<<"ENTER THE ID OF BOOK ";
	cin>>ID;
	cin.ignore();
	cout<<"ENTER AUTHUR NAME ";
	cin>>authur;
	cout<<"\nENTER ANY KEY TO CONTINUE... ";
	getch();
	system ("cls");
    	cout<<"\n\t\t";
	for(int i=1; i<46; i++)
	cout<<"*";
	cout<<"\n\t\t\t**THE DEATAIL OF BOOK YOU GOT** ";
	cout<<"\n\t\t";
	for(int i=1; i<46; i++)
	cout<<"*";
	cout<<"\n\n\t\t\tENTER ANY KEY TO CONTINUE... ";
    getch();
    system("cls");
    cout<<"THE NAME OF BOOK :"<< bookn;
    cout<<"\nTHE ID"<<ID;
    cout<<"\nTHE AUTHUR"<<authur;
}
