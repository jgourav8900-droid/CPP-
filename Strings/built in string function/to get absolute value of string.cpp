#include<string>
#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter the number :";
  cin>>n;
  string s=to_string(abs(n));
  cout<<s.length();
  return 0;
}