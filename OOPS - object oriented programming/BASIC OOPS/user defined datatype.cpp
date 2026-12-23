#include<iostream>
using namespace std;
// class declared with some variable name and then declarization (class-> collection of things)
class student{
  public:   // declaration 
  string name;                 
  int rollno;               
  float cgpa;
};
int main(){
// initialization 
student s;// this is called object 
s.name="Gourav";
s.rollno=12;
s.cgpa=9.1;
cout<<s.name<<endl;
cout<<s.rollno<<endl;
cout<<s.cgpa<<endl;

  return 0;
}