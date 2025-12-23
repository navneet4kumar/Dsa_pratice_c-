#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
const int MOD = 1e9 + 7;
vector<long long int>dp(1000001,-1);
int no_of_ways(vector<int>&coin,int x){
if(x<0) return 0;
if(x==0) return 1;
if(dp[x]!=-1) return dp[x];
long long int sum=0;
for(int i=0;i<coin.size();i++){
    sum+=no_of_ways(coin,x-coin[i]);
    // sum=(sum%MOD+no_of_ways(coin,x-coin[i])%MOD)%MOD;
}
return dp[x]=sum%MOD;
}
int main(){
    int n,x;
    //cout<<"enter your no of coin"<<endl;
    cin>>n;
   // cout<<"enter desured sum of money";
    cin>>x;
    vector<int>coin(n);
    for(int i=0;i<n;i++){
        cin>>coin[i];
    }
   // cout<<"input sample taken sucessfully";
    cout<<no_of_ways(coin,x);

}