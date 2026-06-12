#include<iostream>
#include<string>

using namespace std;
void add(){
  int a,b,sum,i;
  char ch='y';
   while (ch == 'y'  || ch == 'Y')
  {
    cout<<"Enter the 1st Number :"<<endl;
    cin>>a;
    cout<<"Enter the 2nd Number :"<<endl;
    cin>>b;

    sum=a+b;
    cout<<"Answer="<<sum<<endl;
    cout<<"If you want to continue press y \n for stop press t"<<endl;
    cin>> ch;
    cout<<"______________________________________________________"<<endl;
    i++;
   }
   cout<<"Thank You for using ME!"<<endl;
  
};


void sub(){
  int a,b,sum,i;
  char ch='y';
  while (ch == 'y'  || ch == 'Y')
  {
    cout<<"Enter the 1st Number :"<<endl;
    cin>>a;
    cout<<"Enter the 2nd Number :"<<endl;
    cin>>b;

    sum=a-b;
    cout<<"Answer="<<sum<<endl;
    cout<<"If you want to continue press y \n for stop press t"<<endl;
    cin>> ch;
    cout<<"______________________________________________________"<<endl;
    i++;
   }
   cout<<"Thank You for using ME!"<<endl;
  
};



void multi(){
  int a,b,sum,i;
  char ch='y';
  while (ch == 'y'  || ch == 'Y')
  {
    cout<<"Enter the 1st Number :"<<endl;
    cin>>a;
    cout<<"Enter the 2nd Number :"<<endl;
    cin>>b;

    sum=a*b;
    cout<<"Answer="<<sum<<endl;
    cout<<"If you want to continue press y \n for stop press t"<<endl;
    cin>> ch;
    cout<<"______________________________________________________"<<endl;
    i++;
   }
   cout<<"Thank You for using ME!"<<endl;
  
};



void division(){
  int a,b,sum,i;
  char ch='y'; while (ch == 'y'  || ch == 'Y')
  {
    cout<<"Enter the 1st Number :"<<endl;
    cin>>a;
    cout<<"Enter the 2nd Number :"<<endl;
    cin>>b;

    sum=(float)a/b;
    cout<<"Answer="<<sum<<endl;
    cout<<"If you want to continue press y \n for stop press t"<<endl;
    cin>> ch;
    cout<<"______________________________________________________"<<endl;
    i++;
   }
   cout<<"Thank You for using ME!"<<endl;
  
};
int main(){
   int choise;
   cout<<"===================SIMPLE CALCULATOR===================="<<endl;
   cout<<"For Addition Press 1"<<endl;
   cout<<"For Substraction Press 2"<<endl;
   cout<<"For Multiplication press 3"<<endl;
   cout<<"For Division Press 4"<<endl;

   cout<<"Enter the Choise: "<<endl;
   cin>>choise;
   switch (choise)
   {
   case 1:
     add();
    break;

    case 2:
     sub();
    break;

    case 3:
     multi();
    break;

    case 4:
     division();
    break;
   
   default:
   cout<<"You chouse a wrong Number pless chouse a correct Number"<<endl;
    break;
   }
    return 0;
};