#include<iostream>
using namespace std;
class student {
  public:
int roll;
string name;
student(int roll,string name){
  this->roll=roll;
  this->name=name;
}
void display(){
  cout<<name<<" "<<roll<<endl;
}
};
int main(){
student *s=new student(12,"reenu");
(*s).display();
  return 0;
}