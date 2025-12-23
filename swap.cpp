//swap two number 
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    cout<<a<<" "<<b<<endl;
   // int temp=a;
  //  a=b;
  // b=temp;

    
//remembering algorithm for solving swap
a=a+b;
b=a-b;
a=a-b;
cout<<a<<" "<<b;
}