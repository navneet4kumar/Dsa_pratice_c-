#include<iostream>
#include<vector>
using namespace std;
const int MOD = 1e9 + 7;
vector<long long int>dp(1000001,-1);
long long int  no_of_discomb(vector<int> &coin,int x,int &start){
if(x<0) return 0;
if(x==0) return 1;
if(dp[x]!=-1) return dp[x];
long long int sum=0;
for(int i=0;i<coin.size();i++){
    if(coin[i]>=start) {
        sum+=no_of_discomb(coin,x-coin[i],coin[i]);
    }
}
return dp[x]=sum%MOD; 
}
int main(){
int n,x;
// cout<<"enter no of coins";
cin>>n;
//cout<<"enter desired sum required from coin combination";
cin>>x;
vector<int>coin(n);
for(int i=0;i<n;i++){
    cin>>coin[i];
}
//cout<<"successfully input taken completed"<<endl;
cout<<no_of_discomb(coin,x,0);
}