#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
  vector<int>arr={1,2,3,4,5,6};
  int target=2;
  int low=0;
  int high=arr.size();
  while(low<=high){
    int mid=(low+high)/2;
    if(arr[mid]==target){
      cout<<arr[mid];
    }
    else if(arr[mid]<target){
      low=mid-1;
    }
    else {
      high=mid+1;
      
    }
  }
  return 0;
}