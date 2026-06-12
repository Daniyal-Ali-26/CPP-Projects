#include<iostream>
#include<string>
using namespace std;
class Billty{
  public:
  string name;
  string place;
  int LR;
  int lot;
  double Amount;

  void input(){
    cout<<"Enter the Coustomer Name : "<<endl;
    getline(cin,name);
    cout<<"Enter the Place Name :"<<endl;
    getline(cin,place);
    cout<<"Enter the LR Number :"<<endl;
    cin>>LR;
    cout<<"Enter the Lot :"<<endl;
    cin>>lot;
    cout<<"Enter the Price :"<<endl;
    cin>>Amount;
  }

  void display(){
    cout<<"___________________________________________________"<<endl;
    cout<<"                Details               "<<endl;
    cout<<"Coustomer name :"<<name<<endl;
    cout<<"From :"<<place<<endl;
    cout<<"LR Number :"<<LR<<endl;
    cout<<"LOT :"<<lot<<endl;
    cout<<"Amount :"<<Amount<<endl;
  }
  
};

int main(){
    char ch='y';
    while (ch == 'y' || ch == 'Y')
    {
        Billty b1;
        b1.input();
        b1.display();
        cout<<"If you want to continue Press Y \n For Stop prss t : "<<endl;
        cin>> ch;
        cout<<"____________________________________________________"<<endl;
    }
    

    return 0;
};