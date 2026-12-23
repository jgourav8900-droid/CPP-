#include<iostream>
using namespace std;
void samarth(int n){
  if(n==0) return ;// base line 
  cout<<"samarth"<<endl;// work 
  samarth(n-1);// call 
  
  // In the recursion when the work is first appear and then call is appear that means first work is run and then call is execute .
  
  // In the recursion when the call  is first appear and then work  is appear that means first call is execute  or  run and then work is execute .
}
int main(){
samarth(3);
  return 0;
}