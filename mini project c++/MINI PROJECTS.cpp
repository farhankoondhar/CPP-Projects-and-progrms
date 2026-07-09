#include<iostream>
#include<conio.h>
#include<windows.h>
using namespace std;
struct dateformate{
	int date,year,month;
};
int main()
{   dateformate d1;
    system ("color 3F");
     	char ch;
	do{
		cout<<"SELECT DATE FORMATE :\n\n";
		cout<<"\t1. | DD-MM-YYYY |"<<endl;
		cout<<"\t2. | MM-DO-YYYY |"<<endl;
		cout<<"\t3. | YYYY-MM-DO |"<<endl;
		cin>>ch;
		cin.ignore();
		if(ch=='1')
		{
			cout<<"\tSELECTED DATE FORMATE : | DD-MM-YYYY |\n";
			cout<<"\tENTER DATE :";
		    cin>>d1.date;
			cout<<"\tENTER MONTH :";
			cin>>d1.month;
			cout<<"\tENTER YEAR :";
			cin>>d1.year;
			cout<<"\n\tDATE FORMATE YOU DESIRE : \n";
			cout<<"\n\t| DD-MM-YYYY | = "<<d1.date<<"-"<<d1.month<<"-"<<d1.year<<endl<<endl;
		}
		if(ch=='2')
		{
			cout<<"\tSELECTED DATE FORMATE : | MM-DO-YYYY |\n";
			cout<<"\tENTER DATE :";
		    cin>>d1.date;
			cout<<"\tENTER MONTH :";
			cin>>d1.month;
			cout<<"\tENTER YEAR :";
			cin>>d1.year;
			cout<<"\n\tDATE FORMATE YOU DESIRE : \n";
			cout<<"\n\t| MM-DO-YYYY | = "<<d1.month<<"-"<<d1.date<<"-"<<d1.year<<endl<<endl;
		}
		if(ch=='3')
		{
			cout<<"\tSELECTED DATE FORMATE : | YYYY-MM-DO | \n";
			cout<<"\tENTER DATE :";
		    cin>>d1.date;
			cout<<"\tENTER MONTH :";
			cin>>d1.month;
			cout<<"\tENTER YEAR :";
			cin>>d1.year;
			cout<<"\n\tDATE FORMATE YOU DESIRE : \n";
			cout<<"\n\t| YYYY-MM-DO | = "<<d1.year<<"-"<<d1.month<<"-"<<d1.date<<endl<<endl;
		}
		cout<<"DO YOU WANT TO CONTINUE (Y/N) ";
		cin>>ch;
		system ("cls");
	}
	while(ch!='n');
}
