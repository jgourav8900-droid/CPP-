#include<iostream>
using namespace std;
void print(int n){
  if(n==0) return ;
  cout<<n<<" ";// work 
  print(n-1);// call 
  
}
int main(){
  int n;
  cout<<"Enter the n: ";
  cin>>n;
  print(n);
  return 0;
}