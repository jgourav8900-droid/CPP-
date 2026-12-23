#include<iostream>
using namespace std;
class Student{
public:
string name;
int roll;
float marks;
// ->>>> constructors 
      Student (string s,int r,float m){ //-->> parametrised constructor (shared attributes as a data like shared only 1 or 2 or 3 as a wish )
      name=s;
      roll=r;
      marks=m;
      } 
      Student (string ss,int rr){
        name=ss;
        roll=rr;
      }
};
void print(Student& s){
  cout<<s.name<<s.roll<<s.marks<<endl;
}
int main(){
  Student s1("kaku",12,12.4);
  s1.name="raju";// overwrite
  print(s1);
  Student s2("kakaaa",12);
  print(s2);
  Student s3=s1;// deep copy 
  s3.name="punja";
cout<<s3.name<<s3.roll<<s3.marks<<endl;
// copy of constructor --> deep copy
Student s4(s1);
s4.name="babu pinla";
cout<<s4.name<<s4.roll<<s4.marks<<endl;

  return 0;
}