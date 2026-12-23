#include<iostream>
#include<vector>//Here header file is used to make a vector (vector is also behave like array but here we use built in function )
using namespace std;
int main(){
vector<int>arr={1,2,3,4};
// this is used to print all the value of vector 
for(int i:arr){
  cout<<i;
}
  return 0;
}