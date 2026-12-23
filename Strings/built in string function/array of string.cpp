#include<iostream>
#include<string>
using namespace std;
int main(){
  string str[]={"gourav","honey","abhijeet","himanshu"};
  cout<<str[1]<<endl; // it prints the idx wise name from 0 to n-1
  cout<<str[1][3]<<endl; //it prints the selected index and its inner index number 1st select form whole idx and second select from inner idx
  return 0;
}