#include<iostream>
using namespace std;
int fact(){
	int num,fac=1;
	cout<<"ENTER ANY NUMBER TO WATCH ITS FACTORIAL ";
	cin>>num;
	for(int i=num; i<=1; i--)
	{
		fac=fac*i;
		
	}
	return fac;
}
	
	main()
{
   int m=fact();
   cout<<m;
    
    
	}
