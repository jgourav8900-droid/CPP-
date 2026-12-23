#include<iostream>
#include<vector>
#include<algorithm>
#include<functional>
using namespace std;
int main(){
    vector<int>arr={1,2,3,4,56,2,4};
    cout<<count(arr.begin(),arr.end(),2)<<" ";
    return 0;
}//count the digit of index from the initalise postion 