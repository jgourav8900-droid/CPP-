#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
  vector<int>arr={5,3,7,2,0,1,3,6};
  int n=arr.size();
  for(int i=0;i<n-1;i++){
    for(int j=0;j<n-i-1;j++){
      if(arr[j]>arr[j+1]){
        swap(arr[j],arr[j+1]);
      }
    }
  }
  return 0;

  