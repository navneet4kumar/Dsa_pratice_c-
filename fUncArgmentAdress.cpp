#include<iostream>
using namespace std;
int a=9;   //global variable
void fun(int x,int y){
  cout<<"Adress of fun wala x"<<&x<<endl;
   cout<<"Adress of fun wala y"<<&y<<endl;
   
}
void f(){
    cout<<a;
}
int main(){
   // int x=3;
   // int y=7;
   // cout<<"Adress of main vala x "<<&x<<endl;
   // cout<<"Adress of main vala y "<<&y<<endl;
    //fun(x,y);
 //  int a=3;            //local variable
 cout<<a+7<<endl;
   f();
}