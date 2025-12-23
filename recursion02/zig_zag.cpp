#include<iostream>
using namespace std;
void fun(int x){
    if(x==0)return;
    cout<<x;
    fun(x-1);
    cout<<x;
    fun(x-1);
    cout<<x;
}
int main(){
    fun(1);
    cout<<endl;
    fun(2);
    cout<<endl;
    fun(3);
    cout<<endl;
    fun(4);
    
}