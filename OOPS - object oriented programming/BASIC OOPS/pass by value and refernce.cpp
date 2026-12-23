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
  cout<<c.name<<" "<<c.seats<<"  " <<c.price<<endl;
}
// pass by value 
void value(car c){
  c.name="AUDI";  // unchanged 
}
// pass by refernece 
void reference(car& c){
c.name="AUDI";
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
value(c1); // to check pass by value 
print(c1);
reference(c1);// to check pass by refernce
print(c1);
  return 0;
}

