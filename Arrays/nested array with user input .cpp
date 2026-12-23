#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter the size of an array: ";
  cin>>n;
  int arr[n][n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
cout<<"Enter the value of an array: ";
cin>>arr[i][j];
    }
  }
    for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
cout<<arr[i][j];
    }
  }
  return 0;
}