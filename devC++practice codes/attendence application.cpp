#include <iostream>
#include<conio.h>
#include<windows.h>
using namespace std;

int main() {
    int pre,ab,a;
    char check;
    system ("color 3F");
  
    for(a=3;a<=100;a+=3){
        
          cout<<"\n23SW0"<<a<<" ";
          check=getch();
          switch (check){
              case 'p' : cout<<" : "<<" present";      pre+=1;break;
             case 'P' : cout<<" : "<<" present"; pre+=1;break; 
              case 'a' : cout<<" : "<<" absent";ab+=1;break; 
              case 'A' : cout<<" : "<<" absent";ab+=1;break;
              default : cout<<" : "<<a<<" enter valid input";
              
          }
          
       }
 cout<<"\nTOTAL PRESENT = "<<pre<<"\nTOTAL ABSENT ="<<ab<<"\nTOTAL STUDENTS "
       "="<<ab+pre;
        
    } 
