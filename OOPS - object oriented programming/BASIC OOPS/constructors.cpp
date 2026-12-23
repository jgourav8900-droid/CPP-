#include<iostream>
using namespace std;
class Student{
public:
string name;
int roll;
float marks;
// ->>>> constructors 
      Student (string s,int r,float m){ //-->> parametrised constructor
      name=s;
      roll=r;
      marks=m;
      } 
};
void print(Student& s){
  cout<<s.name<<s.roll<<s.marks<<endl;
}
int main(){
  Student s1("kaku",12,12.4);
  print(s1);
  return 0;
}