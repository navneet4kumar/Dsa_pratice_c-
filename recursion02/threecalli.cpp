#include<iostream>
using namespace std;
void fun(int x){
    if(x==0)return;
cout<<"pre : "<<x<<endl;
fun(x-1);
cout<<"in : "<<x<<endl;
fun(x-1);

cout<<"post : "<<x<<endl;



}
int main(){
    fun(3);
}
