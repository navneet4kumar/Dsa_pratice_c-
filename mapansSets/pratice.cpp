#include<iostream>
#include<unordered_map>
#include<queue>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    unordered_map<int,int>mp;
    vector<int>ans={2,2,8,8,2};
    for(int i=0;i<ans.size();i++){
        mp[ans[i]]++;
    }
    for(auto ele :mp){
        cout<<ele.first<<" -> "<<ele.second<<endl;
    }
    mp[8]--;
    mp[2]++;
     for(auto ele :mp){
        cout<<ele.first<<" -> "<<ele.second<<endl;
    }
}