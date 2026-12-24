#include<iostream>
using namespace std;
// ->> function overloading is defined as where we used a single type of function (-one single function is declared with multiple time but type is make same )and give an output 
class student{
public:
void sum(int a,int b){
    cout<<a+b<<endl;
}
void sum(int a,int b,int c){
    cout<<a+b-c<<endl;
}
int sub(int a,int b){
    return a-b;
}
int sub(int a){
    return a-0;
}
};
int main(){
    student sum;
    sum.sum(1,2);
   cout<< sum.sub(12,4)<<endl;

    return 0;
}