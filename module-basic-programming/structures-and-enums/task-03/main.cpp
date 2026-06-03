#include<iostream>
#include<string>
using namespace std;


struct address{
	
string cityName;
string streetName;	
int houseNumber;	
int apartmentNumber;
int index;		
};
void structOutput(address b){
	
cout<<"City: "<<b.cityName<<endl;
cout<<"Street: "<<b.streetName<<endl;	
cout<<"House number: "<<b.houseNumber<<endl;	
cout<<"Index: "<<b.index<<endl;			
}

int main(){
	
address a;	
	
a.cityName = "Moscow";
a.streetName = "Arbat";	
a.houseNumber = 12;	
a.apartmentNumber = 8;
a.index = 953769;
	
structOutput(a);	
		
return 0;	
}