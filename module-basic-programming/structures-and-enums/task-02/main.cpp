#include<iostream>
#include<string>
using namespace std;


struct info{
	
int accountNumber = 0;	
string ownerName;	
float balance;		
};
void balanceChange(info b,int newBal){

cout<<"Enter account number: ";	
cin>>b.accountNumber;
cout<<"Enter owner name: ";	
cin>>b.ownerName;
cout<<"Enter balance: ";
cin>>b.balance;	
cout<<"Enter new balance: ";
cin>>newBal;
cout<<"Your balance: "<<b.ownerName<<", "<<b.accountNumber<<", "<<newBal<<endl;
}
int main(){
	
info a;	
int newBalance = 0;	
balanceChange(a,newBalance);	
		
return 0;	
}