#include<iostream>
#include<vector>
using namespace std;
vector<int>dp(100005,-1);
int f(int idx,vector<int>&v){
    if(idx==(v.size()-1) || idx==(v.size()-2)) return v[idx];
    if(dp[idx]!=-1) return dp[idx];
    int take=v[idx]+f(idx+2,v);
    int nottake=0+f(idx+1,v);
    return dp[idx]=max(take,nottake);
}
int main(){
vector<int>v(9);
for(int i=0;i<v.size();i++){
    cin>>v[i];
}
cout<<f(0,v)<<endl;
for(int i=0;i<=5;i++){
    cout<<dp[i]<<" "<<endl;
}
}