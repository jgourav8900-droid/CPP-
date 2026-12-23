#include<iostream>
#include<string>
using namespace std;
int main(){
  string s="abcd";
  int n=s.length();
  for(int i=0;i<n;i++){
    for(int j=1;j<n;j++){
cout<<s.substr(i,j)<<",";
    }
  }
  return 0;
}