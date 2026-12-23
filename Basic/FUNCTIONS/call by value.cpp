#include<iostream>
using namespace std;
int callvalue(int x){
  return x=11;
}
int main(){
  int x=2;
 x= callvalue(x);
  cout<<x;
  return 0;
}