#include<iostream>
#include<vector>
using namespace std;
int main(){
  vector<int>ans(3);
  ans.push_back(2);// add elemnet at the end and increase the size of it
  ans.push_back(3);
  ans.push_back(4);
  ans.pop_back();//remove element at the end and decrease the size of it 
  for(int i:ans){
    cout<<i;
  }
  return 0;
}