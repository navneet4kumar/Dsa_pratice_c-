#include<iostream>
#include<vector>
#include<climits>
#include<cmath>
#include<algorithm>
using namespace std;
#define inf INT_MAX
int  f(int n){
if(n==1) return 0;
if(n==2 || n==3) return 1;
return 1+min({f(n-1),(n%2==0)? f(n/2):inf,(n%3==0)?f(n/3):inf});
}
// recursion dp top down
vector<int>dp;
int ftd(int n){
    if(n==1) return 0;
    if(n==2 || n==3) return 1;
    if(dp[n]!=-1) return dp[n]; //ntth step is precompudted;
    return dp[n]=1+min({ftd(n-1),(n%2==0)? ftd(n/2):inf,(n%3==0)?ftd(n/3):inf});
}
// bottom up
int fbu(int n){
   dp.clear();
   dp.resize(n+1);
   dp[1]=0;
   dp[2]=dp[3]=1;
   for(int i=4;i<=n;i++){
    dp[i]=1+min({dp[i-1],(i%2==0)?dp[i/2]:inf,(i%3==0)?dp[i/3]:inf});
    
   }
   return dp[n];
}
int main(){
    int n;
    cin>>n;
    dp.resize(n+1,-1);
    cout<<ftd(n)<<" "<<fbu(n)<<endl;
    return 0;
}