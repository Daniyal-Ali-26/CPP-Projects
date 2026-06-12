#include<iostream>
#include<string>
using namespace std;
int main(){
  int sub1,sub2,sub3,total;
  float avrage;
  cout<<"           Avrage of Student       "<<endl;
  cout<<"Enter the Physics marks: "<<endl;
  cin>>sub1;
  cout<<"Enter the Chemistry marks: "<<endl;
  cin>>sub2;
  cout<<"Enter the Maths marks: "<<endl;
  cin>>sub3;
  total=sub1+sub2+sub3;

  cout<<"TOTAL= "<<total<<endl;
  avrage=(float)total/3;
  cout<<"Avrage= "<<avrage<<endl;
  cout<<"_________________________________"<<endl;
  if(avrage<35 || sub1<35 || sub2<35 || sub3<35){
    cout<<"Student is FAIL"<<endl;
  }
  else{
    cout<<"student is PASS"<<endl;
  }

  return 0;
};