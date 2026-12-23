#include<iostream>
#include<vector>
#include<algorithm>
#include<functional>
#include<numeric>
using namespace std;
int main(){
    vector<int>arr={1,2,34,45,6};
    arr.erase(arr.begin()+0);
    for(int i:arr){
        cout<<i<<" ";
    }

    return 0;
} //erase the elemnet from specific postion 