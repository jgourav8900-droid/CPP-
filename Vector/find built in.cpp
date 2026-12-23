#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){vector<int> arr= {10, 20, 30, 40, 50};
int target = 30;
auto x= find(arr.begin(),arr.end(),target);
if(x!=arr.end()){
    cout<<"found:";


}
else cout<<"not found";
    return 0;
}
