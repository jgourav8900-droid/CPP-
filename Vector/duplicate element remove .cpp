#include<iostream>
#include<algorithm>
#include<functional>
#include<vector>
using namespace std;
int main(){
    vector<int>arr={1,2,3,4,5,1,2};
    sort(arr.begin(),arr.end());
    arr.erase(unique(arr.begin(),arr.end()),arr.end());
    for(int i:arr){
        cout<<i<<" ";
    }

    return 0;
}