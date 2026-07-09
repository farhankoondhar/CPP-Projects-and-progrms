#include<iostream>
using namespace std;
int main()
{
	char b;
	cout<<"enter any alphabet: ";
	cin>>b;
	if(b=='a' || b=='e' || b=='i' || b=='o' || b=='u'|| b=='A' || b=='E' || b=='I' || b=='O' || b=='U')
	{
		cout<<" THE ALPHABET YOU ENTERED IS A VOWEL ";
		
	}
	else cout<<"THE ALPHABET YOU ENTERED IS A CONSONENT ";
	return 0;
}
