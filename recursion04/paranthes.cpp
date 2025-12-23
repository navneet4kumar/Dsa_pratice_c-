#include<iostream>
#include<vector>
#include<algorithm>
//leetcode :-22
//this code is done impementig algorithm into code (well defined algorithm)j  lonelu
//what the concept build by this algoritms :
using namespace std;
void paranthes(string ans,vector<string>&v,int l,int r,int no){
     if(l==3 && r==3){
        v.push_back(ans);
        return;
    }
    char ch='{';
    char dh='}';
     if(l<no)  paranthes(ans+ch,v,l+1,r,no);
     if(r<l && r<no) paranthes(ans+dh,v,l,r+1,no);
}
int main(){
    vector<string>v;
    paranthes("",v,0,0,3);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" "<<endl;
    }
    vector<string>va;
    va.push_back("nav");
    va.push_back("is");
    va.push_back("ting");
    for(int i=0;i<va.size();i++){
    sort(va[i].begin(),va[i].end());
    }

    for(int i=0;i<va.size();i++){
        cout<<va[i]<<" ";
    }
}