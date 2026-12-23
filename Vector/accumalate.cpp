#include<iostream>
#include<algorithm>
#include<vector>
#include<numeric>//using header file
using namespace std;
int main(){
    vector<int>arr={1,2,3,4,5,6,7};
   cout<< accumulate(arr.begin(),arr.end(),0)<<endl;
    return 0;
} // accumlate means  sum from that index which we initialize