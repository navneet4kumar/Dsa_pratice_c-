#include<iostream>
using namespace std;
int main(){
     string s="CCCCDDDD";
     s=s.substr(0,3)+s.substr(5);
     cout<<s;
}