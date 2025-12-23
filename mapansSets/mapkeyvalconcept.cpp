#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
unordered_map<char,int>mp;
string s="bcabcabc";
for(int i=0;i<s.size();i++){
    mp[s[i]]++;
}
for(auto ele :mp){
    char y=ele.first;
  cout<<y<<" "<<mp[ele.first]<<" ";
  cout<<endl;
    
}
// for(auto ele : mp){
//     cout<<mp[ele];
// }
}