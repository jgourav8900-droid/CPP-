#include<iostream>
using namespace std;
int main(){
  int arr[]={1,2,3};
  for(int i:arr){
    cout<<i;
  }
  // this type of loop is used to extract all the elemnt present in any such kind of data value stored like: array,string
  return 0;
}