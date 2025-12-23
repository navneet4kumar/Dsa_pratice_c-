#include<iostream>
#include<algorithm>
#include<climits>
#include<vector>
using namespace std;
// vector<int>dp;
// int minimizing_coin(vector<int>&coin,int x){
//     if(x==0) return 0;
//     if(dp[x]!=-1) return dp[x];
//     int result=INT_MAX; 
//     for(int i=0;i<coin.size();i++){
//         if(x-coin[i]<0) continue;
//         result=min(result,minimizing_coin(coin,x-coin[i]));
//     }
//     if(result==INT_MAX) return dp[x]=INT_MAX;
//     return dp[x]=1+result;
// }
// int main(){
// int n,x;
// // cout<<"enter no of coins";
// cin>>n;
// // cout<<"enter the desired sum to be formed";
// cin>>x;
// vector<int>coin(n);

// for(int i=0;i<n;i++){
//     cin>>coin[i];
// }
// // cout<<"suceesfully input taken ";
// dp.resize(1000005,-1);
// int t=minimizing_coin(coin,x);
// if(dp[x]==INT_MAX) cout<<-1;
// else cout<<dp[x];

// }

// bottom up solution
int main(){
    int n,x;
    cin>>n;
    cin>>x;
    vector<int>coin(n);
    for(int i=0;i<n;i++){
        cin>>coin[i];
    }
    vector<int>dp(1000005,-1);
    for(int i=0;i<=x;i++){
        if(i==0)dp[i]=0;
        else{
            int result=INT_MAX;
            for(int j=0;j<coin.size();j++){
                if(i-coin[j]<0) continue;
                result=min(result,dp[i-coin[j]]);
            }
            if(result==INT_MAX)dp[i]=INT_MAX;
            dp[i]=1+result;
        }
    }
    if(dp[x]==INT_MAX)cout<<-1;
    else cout<<dp[x];
}