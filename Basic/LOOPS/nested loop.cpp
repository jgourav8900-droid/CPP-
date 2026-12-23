#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter the value :";
  cin>>n;
  for(int i=1;i<=n;i++){//this is know a kind of row or make a innear body
    for(int j=1;j<=n;j++){
      //this is know a kind of column or make a outer body
      cout<<"*";
    }
    cout<<endl;
  }
  return 0;
}