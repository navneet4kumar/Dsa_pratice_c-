// leetcode 2744
#include<iostream>
#include<vector>
#include<unordered_set>
#include<algorithm>
using namespace std;
int main(){
    vector<string>st;
    st.push_back("cd");
    st.push_back("ac");
    st.push_back("dc");
    st.push_back("ca");
    st.push_back("zz");
unordered_set<string> s;
int count=0;
// for(int i=0;i<st.size()-1;i++){
//     string rev =st[i];
//     reverse(rev.begin(),rev.end());
//     for(int j=i+1;j<st.size();j++){
//         if(st[j]==rev) count++;
//     }
// }
// cout<<count;

//Done by better time complexity
// using hasmap
   for(int i=0;i<st.size();i++){
    s.insert(st[i]);
    }
  for(int i=0;i<st.size();i++){
    string rev=st[i];
   reverse(rev.begin(),rev.end());
    if(st[i]==rev) continue;
    if(s.find(rev)!=s.end()){
        count++;
        s.erase(st[i]);
    }
}
cout<<count;
}