#include<iostream>
using namespace std;
void permutation(string &s,int idx){
    if(idx==(s.size()-1)){
        cout<<s<<" ";
        return;
    }
    for(int i=idx;i<s.size();i++){
        swap(s[idx],s[i]);
        permutation(s,idx+1);
    }
}
int main(){
    string s="abc";
    permutation(s,0);
}