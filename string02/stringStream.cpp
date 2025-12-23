#include<iostream>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;
int main(){
    string str="navneet singh is a engineer";
    stringstream ss(str);
    string temp;
    while(ss>>temp){
       cout<<temp<<endl;
    } 
    string v="9923";
    int k=1;
    k = (v[2]-'0');
  cout<<k;
cout<<endl;
    cout<<str<<endl;
    cout<<0%9;

}