#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
  int n;
  cout<<"enter the number :";
  cin>>n;
  string str="";
  while(n>0){
    int ld=n%10;
    char ch=ld+48;
    str.push_back(ch);
    n/=10;
  }
  reverse(str.begin(),str.end());
  for(char ch:str){
    cout<<ch<<" ";
  }

  return 0;
}