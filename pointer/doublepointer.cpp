#include<iostream>
using namespace std;
int main(){
    int x=5;
    int* ptr=&x;
    int** p=&ptr;
    cout<<&x<<" "<<ptr<<endl;
    cout<<&ptr<<" "<<p<<endl;
}