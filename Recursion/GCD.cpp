#include<iostream>
using namespace std;
int gcd(int a,int b){

  return gcd(a%b,a);
}
int main(){
  int a,b;
  cout<<"enter the number :";
  cin>>a>>b;
gcd(a,b);
  return 0;
}