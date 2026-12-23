#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
  string s="hello kaka akaaakdd";
  int i=0;
    int maxlength=0;
  int j=0;
vector<int>ans;
  while(j<s.length()){
    int length=0;
    if(s[j]==s[i]){
      j++;
    }
    else {
      length=j-i;
      ans.push_back(s[i]);
      ans.push_back(length+48);
    }
    i=j;
    
    
  }
   if(s[j]==s[i]){
      j++;
    }
    else {
      int length=j-i;
      ans.push_back(s[i]);
      ans.push_back(length+48);
    }
    

  return 0;
}