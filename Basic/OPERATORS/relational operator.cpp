#include<iostream>
using namespace std;
int main(){
  int a;
  cout<<"enter your value";
  cin>>a;
  int b;
  cout<<"enter the value";
  cin>>b;
if(a==b){
  cout<<"equal";
}
else if(a<=b){
  cout<<"b is greater";
}
else if(a>=b){
  cout<<"a is greater";
}
else if(a!=b){
  cout<<"NOT equal";
}
else if(a>b){
  cout<<"a is greater";
}
else cout<<"b is greater";
  return 0;
}