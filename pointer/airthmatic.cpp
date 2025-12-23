#include<iostream>
using namespace std;
int main(){
    // int x=7;
    // int* ptr=&x;
    // cout<<ptr<<endl;
    // ptr=ptr+1;
    // cout<<ptr<<endl;
    //  bool flag=4;
    // bool* p=&flag;
    // cout<<p<<endl;
    // p=p+1;
    // cout<<p<<endl;
    // int x=4;
    // int* ptr=&x;
    // cout<<*ptr<<endl;
    // ptr=ptr+1;
    // cout<<*ptr<<endl;//6422284  garbage value
    int x=4;
    int* ptr=&x;
    cout<<*ptr<<endl;
    //keep in mind hiarchy of oprator;()
     (*ptr)++;// *ptr=*ptr+1;
  //  cout<<*ptr<<endl;
    cout<<x<<endl;
    cout<<*ptr<<endl;


    

}