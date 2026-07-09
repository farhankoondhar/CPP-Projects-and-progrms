#include<iostream>
using namespace std;
int main()
{
	char ch;
	int amount=0,count=0;
	while(true)
{

	cout<<"PRESS 1 FOR RICKSHAW"<<endl;
	cout<<"PRESS 2 FOR CAR "<<endl;
	cout<<"PRESS 3 FOR BUS "<<endl;
	cout<<"PRESS 4 FOR SHOW RESULTS "<<endl;
	cout<<"PRESS 5 FOR DELETING RECORDS"<<endl<<endl;
	cin>>ch;
	if(ch=='5')
	{
		cout<<"RECORD DELETED\n"<<endl;
		amount=0;
		count=0;
		
	}
	if(count<=50){
	
	if(ch=='1')
	{
		amount+=100;
		count+=1;
	}
		if(ch=='2')
	{
		amount+=200;
		count+=1;
	}
		if(ch=='3')
	{
		amount+=300;
		count+=1;
	}
		if(ch=='4')
	{
		cout<<"\nTOTAL NUMBER OF VEHICLES ="<<count;
		cout<<"\nTOTAL AMOUNT ="<<amount<<endl<<endl;
	}}
	else 
	cout<<"\nCAR PARKING IS ALREADY FULL";
	
	
	
	
	
	
	
}}
