#include<iostream>
using namespace std;
class scooty{
    public:
    int seats;
    int price;
    void sound(){
        cout<<"vroom vroom"<<endl;
    }
};
class bike:public scooty{
    public:
    int gears;
    void sound(){
        cout<<"dhroom dhroom"<<endl;
    }
};
int main(){
    return 0;
}