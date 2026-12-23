#include<iostream>
using namespace std;
int main(){
  int n;
  for(int i=1;i<=n;i++){
    if(i==3){
      continue;
    }
    cout<<i;
  }
    for(int i=1;i<=n;i++){
   cout<<i;
   break;
  }
  return 0;
}