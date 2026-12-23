#include<iostream>
#include<vector>
#include<algorithm>
#include<functional>
using namespace std;
int main(){
    vector<int>arr;
    arr.push_back(10);
        arr.push_back(20);
    arr.push_back(30);   //add elemt 
     arr.push_back(40);
    arr.push_back(50);
    arr.pop_back();//remove last element 
for(int i:arr){
cout<<i<<" ";
}
cout<<"\n"<<arr.size()<<endl;//size
cout<<arr.front()<<endl;//front 
cout<<arr.back()<<endl;//back
cout<<arr.at(2)<<endl;//at index postion
cout<<arr.empty()<<endl;
sort(arr.begin(),arr.end());
for(int i:arr){
    cout<<i<<" ";//ascendeing 
}
cout<<endl;
sort(arr.begin(),arr.end(),greater<int>());//descending  using functional header file
for(int i:arr){
    cout<<i<<" ";
}
cout<<endl;
reverse(arr.begin(),arr.end());
for(int i:arr){
    cout<<i<<" ";
}
cout<<endl;
vector<int>arr1={2,3,4};
swap(arr,arr1);
for(int i:arr1){
    cout<<i<<" ";
}
cout<<endl;
arr.insert(arr.end(),12);
for(int i:arr){
    cout<<i<<" ";
}

    return 0;
}
// reverse ,sort and swap here we not need to type like arr.insert 