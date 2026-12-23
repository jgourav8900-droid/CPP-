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
int main(){
  student s;
  car c;
  s.name="hello gourav";
  c.name="HONDA";
  cout<<s.name<<endl;
    cout<<c.name<<endl;

  return 0;
}