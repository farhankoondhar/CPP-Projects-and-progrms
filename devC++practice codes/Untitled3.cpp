#include<iostream>
#include<conio.h>
#include<windows.h>
using namespace std;
int main()
{	char a;
    int amount,count;
    system ("color 3F");
      while(true)
   {
	 cout<<"\n***********************"<<endl;
	 cout<<"***********************\n";
	cout<<"PRESS 1 FOR RICKSHAW ";
	cout<<"\nPRESS  2 FOR CAR ";
	cout<<"\nPRESS 3 FOR BUS ";
	cout<<"\nPRESS 4 SHOW RESULTS ";
	cout<<"\nPRESS 5 FOR DELETING RECORDS\n";
	cout<<"***********************";
	cout<<"\n***********************\n";
	cin>>a;
	if (count<=50)
	{
	
	if(a=='1')
	{
		cout<<"***********************\n";
		cout<<"RICKSHAW ENTERED IN PARKING ";
		count=count+1;
		amount=amount+100;
		cout<<"\n***********************\n";
	}
	else if(a=='2')
	{  cout<<"***********************\n";
		cout<<"THE CAR ENTERED IN PARKING ";
		count=count+1;
		amount=amount+200;
		cout<<"\n***********************\n";
		
	}
	else if(a=='3')
	{
		cout<<"***********************\n";
		cout<<"THE BUS ENTERED IN PARKING ";
		count=count+1;
		amount=amount+300;
		cout<<"\n***********************\n";
		
	}
	else if(a=='4')
	{
		cout<<"***********************\n";
		cout<<"***********************\n";
		cout<<"TOTAL NUMBER OF VEHICLE = "<<count<<endl;
		cout<<"\nTHE TOTAL AMOUNT OF VEHICLES = "<<amount<<endl;
		cout<<"\n***********************";
		cout<<"\n***********************\n";
	}
	else if (a=='5')
	     {
	     	cout<<"***********************\n";
	     	cout <<"RECORD DELETETD ";
	     	cout<<"\n***********************\n";
		 }}
		 else 
		{
			cout<<"***********************\n";
		  cout<<"THE PARKING CANNOT ASCEED 50\n";
		 cout<<"THE VEHICLE PARKING IS FULL";
		 cout<<"\n***********************\n";
	}
}
return 0;
}
