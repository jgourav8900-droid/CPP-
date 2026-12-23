#include<iostream>
using namespace std;
class student{
public:
string name;
int rollno;
float marks;
};
class car{
  public:
  string name;
  int seats;
  float price;
};
void print (car c){
  cout<<c.name<<c.seats<<c.price<<endl;
}
int main(){
  student s;
  car c1;
  s.name="hello gourav";
  c1.name="HONDA";
  c1.seats=12;
  c1.price=132.21;
  // cout<<s.name<<endl;
  //   cout<<c.name<<endl;
print(c1);
  return 0;
}