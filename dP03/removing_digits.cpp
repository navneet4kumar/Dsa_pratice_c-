#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
vector<int>get_digit(int n){
    vector<int>result;
    while(n>0){
       if(n%10!=0) result.push_back(n%10);
        n/=10;
    }
    return result;
}
vector<int>dp;
// int f(int n){
//     if(n==0) return 0;
//     if(n<=9) return 1;
// vector<int>d=get_digit(n);
// int result=INT_MAX;
// if(dp[n]!=-1) return dp[n];
// for(int i=0;i<d.size();i++){
//     result= min(result,f(n-d[i]));
// }
//     return dp[n]=1+result;
// }
// removing digits bottom up approach
int fbu(int n){
    // dp.clear();
    // dp.resize(1000005);
    dp[0]=0;
    for(int i=1;i<=9;i++){
        dp[i]=1;
    }
    vector<int>d=get_digit(n);
    for(int i=10;i<=n;i++){
        int result=INT_MAX;
        for(int j=0;j<d.size();i++){
            result=min(result,dp[i-d[j]]);
        }
        dp[i]=1+result;
    }
    return dp[n];
}
int main(){
    dp.resize(1000005,-1);
int n;
cin>>n;
cout<<fbu(n)<<endl;
}