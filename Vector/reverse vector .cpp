#include<iostream>
#include<vector>
#include<algorithm>// to perform sort and reverse and some more inbuilt finction
using namespace std;
int main(){
  vector<int>arr={4,3,5,4,6,7};
  reverse(arr.begin(),arr.end());
  for(int i:arr){
    cout<<i<<" ";
  }
  return 0;
}
