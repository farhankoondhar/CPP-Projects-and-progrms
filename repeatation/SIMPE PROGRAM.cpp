#include<iostream>
using namespace std;

int main()
{
	int per,noclaases,attendclasses;
	cout<<"ENTER THE NUMBER OF CLASSES HELD :";
	cin>>noclaases;
	cout<<"ENTER THE NUMBER OF CLASSES ATTENDED :";
	cin>>attendclasses;
	if(noclaases>=attendclasses)
	{
	float per=per +(attendclasses/noclaases)*100;
    cout<<"THE PERCENTAGE OF CLASSES ATTENDED ="<< per<<"%";
    if(per>=75)
    {
    	cout<<"\nYOU ARE ELIGIBLE TO SIT IN EXAM... ";
	}
	else
	cout<<"\nYOU ARE NOT ELIGIBLE TO SIT IN EXAM...";
}
	 else 
    cout<<"INVALID INPUT... ";
}
