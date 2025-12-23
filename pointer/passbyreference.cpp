#include<iostream>
using namespace std;
void swapby(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}
void swap(int* x,int* y){
    int temp=*x;
    *x=*y;
    *y=temp;
    return;
}
int main(){
   // int a,b;
    //cin>>a>>b;
    //swap(&a,&b);
   // cout<<a<<" "<<b;
   //another method;
   int a=7,b=6;
   int* x=&a;
   int* y=&b;
   swap(x,y);
   cout<<a<<" "<<b;
   int c,d;
   cin>>c>>d;
   swapby(c,d);
   cout<<c<<" "<<d;
}