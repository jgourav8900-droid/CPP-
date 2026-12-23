#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
  string s;
  getline(cin,s);
  string t;
  getline(cin,t);
  int n=s.size();
  int m=t.size();
  if(m!=n){
    cout<<"not";
    
  }
  sort(s.begin(),s.end());
  sort(t.begin(),t.end());
  if(s==t){
    cout<<"common";

  }

  else cout<<"not";
  return 0;
}