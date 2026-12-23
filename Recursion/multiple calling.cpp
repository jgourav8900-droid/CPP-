#include<iostream>
using namespace std;
void kartik(){
  cout<<"kartik"<<endl;
suresh();
}
void suresh(){
  cout<<"suresh"<<endl;
  raju();
}
void raju(){
  cout<<"raju"<<endl;
}
int main(){
  kartik();
  suresh();
  raju();
  return 0;
}