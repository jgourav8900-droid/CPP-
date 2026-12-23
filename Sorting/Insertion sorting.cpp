#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
  vector<int>arr={3,4,6,5,2,5};
  int n=arr.size();
  for(int i=1;i<n;i++){
    int j=i-1;
    while(j>=0 && arr[j]>arr[j+1]){
      if(arr[j+1]<arr[j]){
        swap(arr[j],arr[j+1]);
      }
    }
  }
  return 0;
}