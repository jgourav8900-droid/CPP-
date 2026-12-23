#include<iostream>
using namespace std;
class cricketer{
  public:
string name;
int runs;
cricketer(string name,int runs){
  this->name=name;
 this-> runs=runs;
}
void print(){
  cout<<name<<this->runs<<endl;
}
void printt(int runs){
  cout<<name<<runs<<endl;
}
int matches(){
  return runs/2;
}

};
int main(){
cricketer c1("virat kohli",1213);
cricketer c2("rohit sharma",1232);
// cout<<c1.name<<c1.runs<<endl;
// cout<<c2.name<<c2.runs<<endl;
c1.print();
c2.print();
c2.printt(4);
cout<<c1.matches()<<endl;// calling and calculate 

  return 0;
}