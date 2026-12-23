#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
  vector<string>st;
  string stt;
  getline(cin,stt);
  st.push_back(stt);
  for(char ch:stt){
cout<<ch;
  }
   return 0;
}
