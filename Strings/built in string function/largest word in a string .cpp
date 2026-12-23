#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
  string s="hello kaka akaaakdd";
  int i=0;
    int maxlength=0;
  int j=0;

  while(j<s.length()){
    int length=0;
    if(s[j]!=' '){
      j++;
    }
    else {
      length=j-i;
    }
  
    if(length>maxlength){
      maxlength=max(length,maxlength);
    }
    i=j;
    if(s[i]==' ' && i<s.length()){
      i++;
      j++;
    }
  }
  cout<<maxlength<<endl;
  return 0;
}