#include<iostream>
#include<string>
using namespace std;
class Product{
  public:
  string brand;
  string name;
  double price;

  Product(string b,string n,double p){
    brand=b;
    name=n;
    price=p;
  }

  void display(){
    cout<<"The Brand Name: "<<brand<<endl;
    cout<<"The Model Name: "<<name<<endl;
    cout<<"Price: "<<price<<endl;
    cout<<"______________________________________"<<endl;
  }
};
int main(){
 Product p1("HP","Probook",55000);
 p1.display();

 Product p2("DELL","Latitude",60000);
 p2.display();

 Product p3("LENOVO","LOQ",85000);
 p3.display();

 Product p4("ASUS","VIVO Book",45000);
 p4.display();
  return 0;
};