#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {0, 1, 0, 3, 12};
    stable_partition(v.begin(),v.end(),[](int x){
        return x>0;
    });
    for(int i:v){
        cout<<i<< " ";
    }
    return 0;
}