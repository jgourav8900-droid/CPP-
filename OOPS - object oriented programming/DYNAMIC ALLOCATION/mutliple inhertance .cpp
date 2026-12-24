#include<iostream>
using namespace std;
class vehicle { // parent class
    public:
    int gear;
    string name;
};
class car:public vehicle{
     public:
float fuel;
};
class truck:public car{// parent to child to grandchild
   public:
    float space;
};
class bike:public vehicle{
    public:
int seats;
};
// multiple inheritance
class combine:public vehicle,car,truck{
    public:
string state;
};
int main(){
    car c;
    c.gear=12;
    truck t;
    t.name="tata";
    combine x;
    x.state="csd";


    return 0;
}