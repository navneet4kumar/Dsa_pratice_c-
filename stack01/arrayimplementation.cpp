#include<iostream>
using namespace std;
class Stack{
    public:
  int arr[5];
  int idx;
  //constructor
  Stack(){
    idx=-1;
  }
  void push(int val){
    if(idx==4) {
      cout<<"Stack is full :-";
      return;}
    idx++;
    arr[idx]=val;
  }                                                                         
  void pop(){
    if(idx==-1){
      cout<<"Stack is underflow ;";
      return;
    }
    idx--;
  }
  int  top(){
    return arr[idx];
  }
  int size(){
    return idx+1;
  }
};
int main(){
  Stack a;
  a.push(30);
   a.push(40);
    a.push(50);
    cout<<a.size();
    cout<<endl;
    cout<<a.top();
    a.pop();
    cout<<endl<<a.top();
    
}