#include<iostream>
using namespace std;
int main(){
    int a=15;
    int* ptr=&a;
    int b=(*ptr)++;
   // cout<<*(ptr)++;
   // cout<<*ptr;//<<" "<<b;
   cout<<a<<" "<<b;
}