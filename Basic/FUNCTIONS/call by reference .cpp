#include<iostream>
using namespace std;
int call(int *ptr){
  (*ptr++);
  return *ptr;
}
int main(){
  int a=3;
  int *ptr=&a;
  cout<<call(ptr);
  return 0;
}