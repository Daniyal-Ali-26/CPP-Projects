#include<iostream>
#include<string>

using namespace std;

int main(){
  int total=0,x,i;
  char ch ='y';
  i=1;
  cout<<"                  TOTAL BILLING                "<<endl;

  while(ch == 'y' || ch == 'Y')
  {
    cout<<"Enter the ITEM Price="<<endl;
    cin>>x;
    if(x<0){
    cout<<"Price Invalid"<<endl;
    }
    total=x+total;
    cout<<"If you want to add an ITEM press Y\n Else press T"<<endl;
    cin>> ch;
    cout<<"_______________________________________________________________"<<endl;
    i++;
  }

  cout<<"The Total Amount="<<total<<endl;
  

    return 0;
};