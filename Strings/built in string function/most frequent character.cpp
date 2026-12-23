#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
  string x;
  cout<<"Enter the character: ";
  getline(cin,x);
  int n=x.length();
  vector<int>ans(26,0);
  for(char ch:x){    
    int idx=ch-97;
    ans[idx]++;
  }
int maxfre=0;
for(int i=0;i<26;i++){
  maxfre=max(maxfre,ans[i]);
}
for(int i=0;i<26;i++){
  if(maxfre==ans[i]){
    cout<<(char)(i+97);
  }
}
  return 0;
}