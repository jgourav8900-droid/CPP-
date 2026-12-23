#include<iostream>
#include<vector>
#include<functional>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr={12, 35, 1, 10, 34, 36};
    sort(arr.begin(),arr.end());
    for(int i:arr){
        cout<<i<<" ";
    }
    cout<<endl;
    reverse(arr.begin(),arr.end());
    for(int i:arr){
        cout<<i<< " ";
    }
    for(int i=0;i<arr.size();i++){
        if(arr[0]>arr[i]){
            cout<<arr[i]<<endl;
            break;
        }
    }
    return 0;
}