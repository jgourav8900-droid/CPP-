#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr={1,2,3,4,5,6};
    stable_partition(arr.begin(),arr.end(),[](int x){
        return x%2==0;
    });
    for(int i:arr){
        cout<<i<<" ";
    }
    return 0;
}