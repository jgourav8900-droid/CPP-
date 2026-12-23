#include<iostream>
using namespace std;
int main(){
  int x=12;
  int *ptr=&x;
  int **ptrr=&ptr;
  cout<<**ptrr<<endl;
  **ptrr=111;
  cout<<x<<endl;
  cout<<*ptr<<endl;
  return 0;
}