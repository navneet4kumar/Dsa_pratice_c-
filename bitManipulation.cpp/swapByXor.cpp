#include<iostream>
using namespace std;
int main(){
    int a=10;
    int b=15;
    // swap a and b;
    a=a^b;
    b=a^b;
    a=a^b;
    cout<<"the value of a "<<a<<endl;
    cout<<"the value of b is : "<<b<<endl;
}