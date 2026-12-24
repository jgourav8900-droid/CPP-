#include<iostream>
using namespace std;
class scooty{// parnet 
    public:
    int gear;
    int speed;

};
class bike:public scooty{// derived or parent child 
float bootspace;
};
int main(){
    bike b;
    b.gear=12;
    cout<<b.gear<<endl;
    return 0;
}