#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<string>strs;
    strs.push_back("flower");
    strs.push_back("flow");
    strs.push_back("floght");
    sort(strs.begin(),strs.end());
    for(int i=0;i<strs.size();i++){
        cout<<strs[i]<<" ";
    }
    cout<<endl;
    string first=strs[0];
    string last=strs[strs.size()-1];
    string s;
    for(int i=0;i<min(first.size(),last.size());i++){
        if(first[i]==last[i]){
            s+=first[i];
        }
        else break;
    }
    cout<<s;
}