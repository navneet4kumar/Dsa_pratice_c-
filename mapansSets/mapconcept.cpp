#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<int,int>m;
    m[1]=5;
    m[1]=6;
    m[2]=7;
    for(pair<int,int> ele: m){
      cout<<ele.first<<" "<<ele.second<<endl;
    }


}