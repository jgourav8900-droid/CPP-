#include<iostream>
#include<string>
using namespace std;
string bigger(string s1,string s2){
int i=0;
while(i<s1.length()-1 && s1[i]=='0'){
  i++;
}
int s1length=s1.length()-i;

int j=0;
while(j<s2.length()-1 && s2[j]=='0'){
  j++;
}

int s2length=s2.length()-j;
if(s1length>s2length) return s1;
  if(s2length>s1length) return s2;
while(i<s1.length() && j<s2.length() ){
  if(s1[i]>s2[j]) return s1;
  if(s2[j]>s1[i]) return s2;
  i++;
  j++;
}
return s1;


}
int main(){
  int n;
  cout<<"enter the size of string: ";
  cin>>n;
  string s[n];
  for(int i=0;i<n;i++){
 cout<<"enter the character :";
  getline(cin,s[i]);
  }
  string max=s[0];
  
  for(int i=1;i<n;i++){

max=bigger(s[i],max);
 
  }
cout<<max<<endl;
  return 0;
}