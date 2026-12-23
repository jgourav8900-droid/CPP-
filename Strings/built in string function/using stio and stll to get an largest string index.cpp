#include<iostream>
#include<string>
using namespace std;
int main(){
  int n;
  cout<<"enter the size of string: ";
  cin>>n;
  string s[n];
  for(int i=0;i<n;i++){
 cout<<"enter the character :";
  getline(cin,s[i]);
  }
  int result=stoi(s[0]);
  for(int i=1;i<n;i++){
int x=stoi(s[i]);
 if(x>result){
  result= x;
 }
  }
cout<<"maximum value: "<<result<<endl;
  return 0;
}