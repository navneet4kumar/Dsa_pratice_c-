#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool com(pair<int,int>a ,pair<int,int>b){
    if(a.first==b.first) return a.second<b.second;
    return a.first>b.first;
}
bool land(int a,int b){
    return a<b;
}
int main(){
    vector<int>ans={4,3,5,7,5,9,2,10};
    sort(ans.begin(),ans.end(),land);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    vector<pair<int,int>>v;
    v.push_back({2,5});
    v.push_back({2,10});
    v.push_back({1,15});
    v.push_back({5,3});
    v.push_back({4,9});
    // task is to 1st ele of pair is descending order and 2nd ele of pair if 
   // equal is ascending order;
   sort(v.begin(),v.end(),com);
   for(int i=0;i<v.size();i++){
    cout<<v[i].first<<" "<<v[i].second<<endl;
   }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
}
