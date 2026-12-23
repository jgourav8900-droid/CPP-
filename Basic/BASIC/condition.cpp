#include<iostream>
using namespace std;
int main(){
  int age;
  cout<<"enter your age :";
  cin>>age;
  if(age==18){
    cout<<"capable for vote";
  }
  else if(age>=18){
    cout<<"capable for vote";
  }
  else {
    cout<<"Not capable";
  }
  return 0;
}