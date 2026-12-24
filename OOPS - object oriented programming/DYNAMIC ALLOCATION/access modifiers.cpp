#include<iostream>
using namespace std;
// acess modifiers are -> public private and protected
class student{
    public:
    int roll;
    string name;
    student(int roll,string name,float marks){
   this->roll=roll;
   this->name=name;
   this->marks=marks;
    }
    float getter(){
        return marks;
    }
    float seter(float m){
    this->marks=m;
    }
    private: // -> private is used to mis use of this and editor cannot touch this and it always pvt on all time but we do this using setters and getters and using constructor 
    float marks;
};
int main(){
    // private function is only we used by the help of constructer without constructor we cannt use this 
    student s(12,"ak",12.50);
cout<<s.getter()<<endl;
s.seter(12.3);
cout<<s.getter();
    return 0;
}