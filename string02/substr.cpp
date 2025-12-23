#include<iostream>
using namespace std;
int main(){
    string s="abcdefg";
    int n=3;
    string str=s.substr(0,n);
    string btr=s.substr(n);
string lan=s.substr(2,5);
    cout<<str<<endl;
    cout<<btr<<endl;
    cout<<lan;

}