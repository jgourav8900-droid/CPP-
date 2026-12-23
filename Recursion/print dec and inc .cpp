#include<iostream>
using namespace std;
void print(int n){
  cout<<n<<" ";
  if(n==0 || n==1) return ;
  print(n-1);
  cout<<n<<" ";
}
int main(){
  print(4);
  return 0;
}