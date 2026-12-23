#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
  vector<int>arr={4,3,6,1,9,4,2};
  int n=arr.size();
  for(int i=0;i<n-1;i++){
    int idx=i;
    for(int j=i+1;j<n;j++){
      if(arr[j]<arr[idx]){
        idx=j;
      }
    }
    swap(arr[i],arr[idx]);
  }
  for(int i:arr){
    cout<<i;
  }
  return 0;
}