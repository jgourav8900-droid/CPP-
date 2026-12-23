#include<iostream>
using namespace std;
class car{
  public:
  string name;
  int seats;
  car(string name,int seats){
    this->name=name;
    this->seats=seats;
  }

};
int main(){
  int *ptr=new int(12123);// during runtime memory is allocateed 
  cout<<*ptr<<endl;
  car c1("dskc",12);
  car *c=new car("csc",23);
  cout<<c->name<<" "<<c->seats<<endl;
  return 0;
}