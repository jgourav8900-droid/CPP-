#include<iostream>
#include<string>
using namespace std;
int main(){
  string x="2423";
  int sum=0;
  for(int i=0;i<x.length();i++){
    for(int j=i;j<x.length();j++){
    string y=x.substr(i,j-i+1);
    int z=stoi(y);
    sum+=z;
  }
}
cout<<sum<<endl;
  return 0;
}