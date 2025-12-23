#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s="abcdefgh";
    reverse(s.begin()+0,s.begin()+(s.size()/2));
    cout<<s;

}