#include<iostream>
using namespace std;
class vector{
public:
int size;
int capacity;
int *arr;//dynamic memory allocation
vector(){//constructor
    size=0;
    capacity=1;
    arr=new int[1];
}
void add(int x){
   
if(size==capacity){
     capacity*=2;
     int* arr2= new int[capacity];
     for(int i=0;i<size;i++){
        arr2[i]=arr[i];
     }
     arr=arr2;
}
arr[size]=x;
size++;
}
void display(){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void get(int idx){
    if(size==0){
        cout<<"Empty ";
    }
    if(idx<0 || idx>=size){
        cout<<"not valid";
    }

    cout<<arr[idx]<<endl;
}
void remove(){
    if(size==0){
        cout<<"not valid";
    }
    size--;
}
};
int main(){
vector v;
v.add(12);
v.display();
v.add(13);
v.display();
v.add(14);
v.display();
    return 0;
}