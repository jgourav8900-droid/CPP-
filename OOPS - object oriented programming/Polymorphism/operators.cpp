#include<iostream>
using namespace std;
class addition{
    public:
    int a;
    int b;
    addition(int a,int b){
        this->a=a;
        this->b=b;
    }
    addition operator+(addition b){
addition *ans = new addition(this->a + b.a, this->b + b.b);   
        return *ans;
    }
    void display(){
        cout<<a+b<<endl;
    }
};
int main(){
    addition x(2,4);
    addition y(4,5);
    x.display();
    y.display();
    addition z=x+y;
    z.display();
    
    return 0;
}