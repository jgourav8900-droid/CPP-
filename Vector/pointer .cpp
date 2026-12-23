#include<iostream>
using namespace std;
void change(int*p){
    *p=10;
}
int main(){
    int x=9;
    int *p=&x;
    cout<<p<<endl;
        cout<<*p<<endl;
        change(&x);
        cout<<x<<endl;

    return 0;
}