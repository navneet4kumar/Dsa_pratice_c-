#include<iostream>
using namespace std;
 void fun(int n){
    if(n==0)return;
    cout<<"good morning "<<endl<<"navneet singh ";
    fun(n-1);
}
int main(){
    int n;
cout<<"enter yor choice to print ";
cin>>n;
fun(n);
}