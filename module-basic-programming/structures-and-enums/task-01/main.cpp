#include<iostream>
#include<windows.h>
using namespace std;


int main(){

int num = 0;

enum class Months{
	
January = 1, 
February, 
March, 
April, 
May, 
June, 
July, 
August,
September, 
October, 
November,
December, 			
};

while(true){
	
cout <<"enter number months: ";	
cin >> num;	

if(num == 0){
cout <<"Goodbye"<< endl;
break;
}
if(num  > 12){
cout<<"ERROR: wrong number!"<<endl;
Sleep(1000);
continue;
	
}
Months months = static_cast<Months>(num);
switch(months){
	
case Months::January:
	cout <<"January"<<endl;
    break;	
case Months::February:
	cout <<"February"<<endl;
    break;			
case Months::March:
	cout <<"March"<<endl;
    break;			
case Months::April:
	cout <<"April"<<endl;
    break;			
case Months::May:
	cout <<"May"<<endl;
    break;			
case Months::June:
	cout <<"June"<<endl;
    break;		
case Months::July:
	cout <<"July"<<endl;
    break;	
case Months::August:
	cout <<"August"<<endl;
    break;	
case Months::September:
	cout <<"September"<<endl;
    break;	
case Months::October:
	cout <<"October"<<endl;
    break;	
case Months::November:
	cout <<"November";
    break;
case Months::December:
	cout <<"December"<<endl;
    break;			
}
}

return 0;
}