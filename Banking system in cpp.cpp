#include<iostream>
#include<string>
using namespace std;
class BankAccount{
  public:
   string name;
   long int Ac;
   float balance;

   void input(){
    cout<<"Enter the Account Holder Name :"<<endl;
    getline(cin,name);
    cout<<"Enter the Account Number :"<<endl;
    cin>>Ac;
    cout<<"Enter the Current Balance :"<<endl;
    cin>>balance;
    cout<<"=========================================="<<endl;
   }

   void display(){
    cout<<"           Details           "<<endl;
    cout<<"The AC Holder Name :"<<name<<endl;
    cout<<"The AC Number :"<<Ac<<endl;
    cout<<"The Current Balance :"<<balance<<endl;
     cout<<"=========================================="<<endl;
   }

   void withdraw(){
    float amount;
    cout<<"Enter the Withdraw Amount :"<<endl;
    cin>>amount;

    balance=balance-amount;
    cout<<"The Remaining Balance= "<<balance<<endl;
   }


   void deposite(){
    float amount;
    cout<<"Enter the Diposite Amount :"<<endl;
    cin>>amount;

    balance=balance+amount;
    cout<<"The Updated Balance= "<<balance<<endl;
   }


};

int main(){
  int choise,i;
  char ch='y';
  cout<<"     The BANKING System   \n"<<endl;
   while(ch == 'y' || ch == 'Y'){
 BankAccount b1;
 b1.input();
 b1.display();

 cout<<"Enter the Choise :"<<endl;
 cout<<"For Withdraw press 1"<<endl;
 cout<<"For Deposite Press 2"<<endl;
 cin>>choise;  


 switch (choise)
 {
 case 1:
   b1.withdraw();
 break;

 case 2:
   b1.deposite(); 
 break;

 default:
    cout<<"Please press a correct Number"<<endl;
  break;
 }
  cout<<"If you want to continue press y \n for stop press t"<<endl;
  cin>> ch;
  cout<<"_____________________________________________________________"<<endl;   

} 

cout<<" THANK YOU FOR USING THIS SYSTEM"<<endl;
  return 0;
};