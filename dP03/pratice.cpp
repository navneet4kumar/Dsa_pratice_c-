#include<bits/stdc++.h>
#include<cmath>
#include<algorithm>
#include<climits>
#define inf INT_MAX
using namespace std;
// vector<int>dp(100005,-1);
// int ftd(int n){
//     if(n==1) return 0;
//     if(dp[n]!=-1) return dp[n];
//     return dp[n]=1+min({ftd(n-1),(n%2==0)?ftd(n/2):inf,(n%3==0)?ftd(n/3):inf});
// }
//bottom up

int main(){
    int n;
    cin>>n;
    int minimum_step_reduce=ftd(n);
    cout<<minimum_step_reduce<<" ";
}