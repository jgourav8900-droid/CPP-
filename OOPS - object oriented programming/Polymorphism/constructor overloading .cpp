#include<iostream>
using namespace std;
class student{
public:
string name;
int roll;
// first constructor
student(){}
student (string name){
    this->name=name;
}
student (string name,int roll){
    this->name=name;
    this->roll=roll;
}
student(int roll){
    this->roll=roll;
}
void display(){
   
    cout<<name<<" "<<roll<<" "<<endl;
}
};
int main(){
    student sq;
    sq.name="sd";
    student s2("dxdsk",12);
    sq.display();
    s2.display();
  return 0;
}
