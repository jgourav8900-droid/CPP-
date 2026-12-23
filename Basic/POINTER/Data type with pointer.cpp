#include<iostream>
using namespace std;
int main(){
  int x=12;
  int *ptr=&x;
  cout<<ptr<<endl;// this is for address 
  cout<<*ptr<<endl;//this is for get the value output 
  float y=12;
  float *ytr=&y;
  cout<<ytr<<endl;// this is for address 
  cout<<*ytr<<endl;//this is for get the value output 
  char ch='a';
  char *ctr=&ch;
  cout<<ctr<<endl;// this is for address 
  cout<<*ctr<<endl;//this is for get the value output 
  return 0;
}