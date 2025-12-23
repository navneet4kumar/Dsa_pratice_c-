#include<iostream>
using namespace std;
void fun(int x){
    if(x==0) return;
    //cout<<"hello pw"<<endl;
    fun(x-1);
      cout<<"hello pw"<<endl;
}
int main(){
    fun(3);
}