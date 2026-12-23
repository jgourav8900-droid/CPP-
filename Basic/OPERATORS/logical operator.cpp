#include<iostream>
using namespace std;
int main(){
  int a;
  cout<<"enter the value ";
  cin>>a;
  if(a%3==0 && a%4==0){
    cout<<"both are divisible";
  }
  else if(a%3==0 || a%4==0){
cout<<"one is divisible";
  }
  else {
    cout<<"not ";
  }
  return 0;
}